/*
 * XREFs of LfsReadRestartArea @ 0x1C01181B4
 * Callers:
 *     LfsCaptureClientRestartArea @ 0x1C0023AA0 (LfsCaptureClientRestartArea.c)
 *     InitializeRestartState @ 0x1C011729C (InitializeRestartState.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005468 (LfsReleaseLch.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C00FCF40 (LfsPinOrMapLogRecordHeader.c)
 *     LfsCopyReadLogRecord @ 0x1C011839C (LfsCopyReadLogRecord.c)
 */

__int64 __fastcall LfsReadRestartArea(__int64 a1, unsigned int *a2, void *a3, _BYTE *a4, _QWORD *a5, _DWORD *a6)
{
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // r13
  unsigned int v16; // eax
  const void *v17; // rdx
  PVOID Bcb; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+48h] [rbp-40h] BYREF
  char v22; // [rsp+A8h] [rbp+20h] BYREF

  v9 = 0;
  *a4 = 0;
  Bcb = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v12 = *(_QWORD *)(a1 + 24);
  if ( !v12 )
    ExRaiseStatus(-1073741790);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v12 + 200) + 8LL)
    || (v13 = *(unsigned int *)(a1 + 48), v14 = *(_QWORD *)(v12 + 208),
                                          *(_WORD *)(a1 + 32) != *(_WORD *)(v13 + v14 + 20)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( *(_QWORD *)(v13 + v14 + 8) )
  {
    LfsPinOrMapLogRecordHeader(
      (_DWORD *)v12,
      *(_QWORD *)(v13 + v14 + 8),
      v10,
      v11,
      (__int64)&v22,
      v20,
      (__int64)&Bcb,
      (__int64)a6);
    v15 = v20[0];
    if ( *(_QWORD *)(v13 + v14 + 8) != *(_QWORD *)v20[0] )
    {
      *a6 = 25;
      ExRaiseStatus(-1073741774);
    }
    v16 = *(_DWORD *)(v20[0] + 24LL);
    if ( v16 <= *a2 )
    {
      LfsCopyReadLogRecord(v12, v20[0], a3, a6);
      *a2 = *(_DWORD *)(v15 + 24);
      *a5 = *(_QWORD *)v15;
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v17 = *(const void **)(v12 + 224);
  if ( !v17 )
  {
    *a2 = 0;
    goto LABEL_13;
  }
  v16 = *(_DWORD *)(v12 + 232);
  if ( *a2 >= v16 )
  {
    memmove(a3, v17, v16);
    *a4 = 1;
    *a2 = *(_DWORD *)(v12 + 232);
LABEL_13:
    *a5 = LfsZeroLsn;
    goto LABEL_19;
  }
LABEL_14:
  *a2 = v16;
  *a5 = LfsZeroLsn;
  v9 = -1073741789;
LABEL_19:
  LfsReleaseLch(a1);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v9;
}
