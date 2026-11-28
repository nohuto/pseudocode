/*
 * XREFs of NtfsScrubDsmAction @ 0x1C01D22B0
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     RtlULongLongToULong @ 0x1C0028068 (RtlULongLongToULong.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        _DWORD *a7)
{
  _QWORD *v8; // rbx
  void *v11; // r11
  __int64 v12; // r12
  char v13; // r14
  __int128 v14; // xmm0
  _QWORD *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  NTSTATUS v18; // r8d
  unsigned __int16 v19; // dx
  _QWORD *v20; // r9
  __int64 v21; // rcx
  int v22; // ebx
  _DWORD *v23; // rdx
  __int64 v24; // r8
  _QWORD *v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  unsigned int v31; // [rsp+34h] [rbp-54h]
  __int128 v32; // [rsp+40h] [rbp-48h]
  ULONG pulResult; // [rsp+A8h] [rbp+20h] BYREF

  v8 = a3;
  v31 = -1073741811;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = *a5;
  v32 = *a5;
  v15 = (_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  *a7 = 0;
  while ( 1 )
  {
    if ( *((_QWORD *)&v32 + 1) <= (unsigned __int64)v11 )
      goto LABEL_38;
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_QWORD *)(a4 + 44) = 0LL;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(_OWORD *)(a4 + 64) = v14;
    v16 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v16 - 72) = 14;
    v17 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v17 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v17 - 8) = a4;
    *(_BYTE *)(v17 - 69) = (_BYTE)v11;
    *(_BYTE *)(v17 - 69) = 64;
    *(_BYTE *)(v17 - 69) = -64;
    *(_BYTE *)(v17 - 69) = -32;
    v12 = *(_QWORD *)(a2 + 24);
    v13 = 1;
    *(_QWORD *)(a2 + 24) = a4 + 32;
    *(_DWORD *)(v16 - 64) = 80;
    *(_DWORD *)(v16 - 56) = 48;
    *(_DWORD *)(v16 - 48) = 2987012;
    *(_QWORD *)(v16 - 40) = v11;
    v18 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), a2, *(_QWORD *)(a1 + 64), v8, v11, &a6);
    v31 = v18;
    if ( v18 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        v19 = 43;
        LODWORD(Timeout) = v18;
        v20 = v8;
        v21 = *((_QWORD *)WPP_GLOBAL_Control + 3);
LABEL_9:
        WPP_SF_qD(v21, v19, (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids, v20, Timeout);
        goto LABEL_38;
      }
      goto LABEL_38;
    }
    v22 = a6;
    if ( (_DWORD)a6 == 259 )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      v22 = *(_DWORD *)(a2 + 48);
      LODWORD(a6) = v22;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    v31 = v22;
    if ( v22 < 0 )
      break;
    RtlULongLongToULong(*(_QWORD *)(a2 + 56), &pulResult);
    if ( pulResult < 0x24
      || (v23 = *(_DWORD **)(a2 + 24), *v23 != 36)
      || v23[1] != -2147483641
      || (v24 = (unsigned int)v23[7], (int)v24 + v23[8] > pulResult) )
    {
      v31 = -1073740759;
      goto LABEL_38;
    }
    v25 = (_QWORD *)((char *)v23 + v24);
    v26 = v23[3];
    if ( v26 < 0 )
      *(_DWORD *)(a4 + 112) = v26;
    *(_QWORD *)(a4 + 120) += v25[1];
    *(_QWORD *)(a4 + 128) += v25[2];
    if ( (v23[2] & 0x20000000) != 0 )
    {
      v27 = *(_QWORD *)(a4 + 152);
      v28 = 2LL * *(unsigned __int16 *)(v27 + 4);
      if ( v23[8] >= 0x28u )
      {
        *(_QWORD *)(v27 + 16LL * *(unsigned __int16 *)(v27 + 4) + 8) = v25[3];
        *(_QWORD *)(v27 + 8 * v28 + 16) = v25[4];
        ++*(_WORD *)(v27 + 4);
        ++*a7;
      }
    }
    if ( !*v25 )
    {
      *v15 = *((_QWORD *)a5 + 1);
      goto LABEL_38;
    }
    if ( *v25 > *((_QWORD *)&v32 + 1) )
      *v25 = *((_QWORD *)&v32 + 1);
    *v15 += *v25;
    *((_QWORD *)&v32 + 1) -= *v25;
    *(_QWORD *)&v32 = *v25 + v32;
    if ( v23[3] < (int)v11
      || (void *)v25[2] != v11
      || *(_WORD *)(*(_QWORD *)(a4 + 152) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 152) + 6LL) )
    {
      *((_QWORD *)&v32 + 1) = v11;
    }
    *(_QWORD *)(a2 + 24) = v12;
    v13 = (char)v11;
    v14 = v32;
    v8 = a3;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v19 = 44;
    LODWORD(Timeout) = v22;
    v20 = a3;
    v21 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    goto LABEL_9;
  }
LABEL_38:
  if ( v13 )
    *(_QWORD *)(a2 + 24) = v12;
  if ( (_BYTE)NtfsStatusDebugFlags && v31 )
    NtfsStatusTraceAndDebugInternal(0LL, v31, 1222896LL);
  return v31;
}
