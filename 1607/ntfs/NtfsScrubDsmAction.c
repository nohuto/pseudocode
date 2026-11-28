/*
 * XREFs of NtfsScrubDsmAction @ 0x1C01A00B4
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     RtlULongLongToULong @ 0x1C00215C0 (RtlULongLongToULong.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        _DWORD *pulResult)
{
  __int64 v9; // rbx
  void *v10; // r11
  __int64 v11; // r12
  char v12; // r14
  __int128 v13; // xmm0
  _QWORD *v14; // r15
  _DWORD *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  NTSTATUS v18; // r8d
  unsigned __int16 v19; // dx
  __int64 v20; // rcx
  int v21; // ebx
  _DWORD *v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // rcx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  unsigned __int32 v30; // [rsp+34h] [rbp-54h]
  __int128 v31; // [rsp+40h] [rbp-48h]
  _QWORD *v33; // [rsp+A0h] [rbp+18h]

  v33 = a3;
  v9 = a1;
  v30 = -1073741811;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = *a5;
  v31 = *a5;
  v14 = (_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  v15 = pulResult;
  *pulResult = 0;
  while ( 1 )
  {
    if ( *((_QWORD *)&v31 + 1) <= (unsigned __int64)v10 )
      goto LABEL_38;
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_BYTE *)(a4 + 24) & 2) << 27;
    *(_QWORD *)(a4 + 44) = 0LL;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(_OWORD *)(a4 + 64) = v13;
    v16 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v16 - 72) = 14;
    v17 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v17 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v17 - 8) = a4;
    *(_BYTE *)(v17 - 69) = (_BYTE)v10;
    *(_BYTE *)(v17 - 69) = 64;
    *(_BYTE *)(v17 - 69) = -64;
    *(_BYTE *)(v17 - 69) = -32;
    v11 = *(_QWORD *)(a2 + 24);
    v12 = 1;
    *(_QWORD *)(a2 + 24) = a4 + 32;
    *(_DWORD *)(v16 - 64) = 80;
    *(_DWORD *)(v16 - 56) = 48;
    *(_DWORD *)(v16 - 48) = 2987012;
    *(_QWORD *)(v16 - 40) = v10;
    v18 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)(v9 + 64) + 216LL), a2, *(_QWORD *)(v9 + 64), a3, v10, &a6);
    v30 = v18;
    if ( v18 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(v9 + 12) & 0x100000) == 0 )
      {
        v19 = 41;
        LODWORD(Timeout) = v18;
        v20 = *((_QWORD *)WPP_GLOBAL_Control + 3);
LABEL_9:
        WPP_SF_qD(v20, v19, (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids, v33, Timeout);
        goto LABEL_38;
      }
      goto LABEL_38;
    }
    v21 = a6;
    if ( (_DWORD)a6 == 259 )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      v21 = *(_DWORD *)(a2 + 48);
      LODWORD(a6) = v21;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    v30 = v21;
    if ( v21 < 0 )
      break;
    RtlULongLongToULong(*(_QWORD *)(a2 + 56), (ULONG *)&pulResult);
    if ( (unsigned int)pulResult < 0x24
      || (v22 = *(_DWORD **)(a2 + 24), *v22 != 36)
      || v22[1] != -2147483641
      || (v23 = (unsigned int)v22[7], (int)v23 + v22[8] > (unsigned int)pulResult) )
    {
      v30 = -1073740759;
      goto LABEL_38;
    }
    v24 = (_QWORD *)((char *)v22 + v23);
    v25 = v22[3];
    if ( v25 < 0 )
      *(_DWORD *)(a4 + 112) = v25;
    *(_QWORD *)(a4 + 120) += v24[1];
    *(_QWORD *)(a4 + 128) += v24[2];
    if ( (v22[2] & 0x20000000) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 152);
      v27 = 2LL * *(unsigned __int16 *)(v26 + 4);
      if ( v22[8] >= 0x28u )
      {
        *(_QWORD *)(v26 + 16LL * *(unsigned __int16 *)(v26 + 4) + 8) = v24[3];
        *(_QWORD *)(v26 + 8 * v27 + 16) = v24[4];
        ++*(_WORD *)(v26 + 4);
        ++*v15;
      }
    }
    if ( !*v24 )
    {
      *v14 = *((_QWORD *)a5 + 1);
      goto LABEL_38;
    }
    if ( *v24 > *((_QWORD *)&v31 + 1) )
      *v24 = *((_QWORD *)&v31 + 1);
    *v14 += *v24;
    *((_QWORD *)&v31 + 1) -= *v24;
    *(_QWORD *)&v31 = *v24 + v31;
    if ( v22[3] < (int)v10
      || (void *)v24[2] != v10
      || *(_WORD *)(*(_QWORD *)(a4 + 152) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 152) + 6LL) )
    {
      *((_QWORD *)&v31 + 1) = v10;
    }
    *(_QWORD *)(a2 + 24) = v11;
    v12 = (char)v10;
    v13 = v31;
    v9 = a1;
    a3 = v33;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v19 = 42;
    LODWORD(Timeout) = v21;
    v20 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    goto LABEL_9;
  }
LABEL_38:
  if ( v12 )
    *(_QWORD *)(a2 + 24) = v11;
  if ( NtfsStatusDebugFlags && v30 )
    NtfsStatusTraceAndDebugInternal(0LL, v30, 1221686LL);
  return v30;
}
