/*
 * XREFs of WfpAlePendOperation @ 0x1C013FEF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C013A8A4 (WfpAleDuplicateAleIpsecContext.c)
 */

__int64 __fastcall WfpAlePendOperation(__int64 a1, PKSPIN_LOCK *a2)
{
  unsigned int v2; // esi
  int v5; // r8d
  __int64 v6; // rax
  PKSPIN_LOCK v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  PKSPIN_LOCK v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int64 v13; // rax
  KSPIN_LOCK v14; // rax
  int v15; // eax
  _QWORD *v16; // r8
  _QWORD v18[3]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-20h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp+30h] BYREF
  KSPIN_LOCK v22; // [rsp+B0h] [rbp+40h]

  v2 = 0;
  SpinLock = 0LL;
  if ( !a1 || !a2 )
  {
    v5 = -1073741811;
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v5);
  }
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v5 = -1071513341;
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v5);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    v22 = v6 + 104;
    if ( !WfpAleIncrementWaitRefEx(v6 + 104, 1) )
    {
      v5 = -1073741823;
      return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v5);
    }
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( !*(_DWORD *)(a1 + 76) )
      *(_DWORD *)(a1 + 76) = 1;
    v7 = (PKSPIN_LOCK)a1;
    goto LABEL_27;
  }
  v7 = *(PKSPIN_LOCK *)(a1 + 328);
  if ( v7 )
  {
LABEL_27:
    SpinLock = v7;
    goto LABEL_28;
  }
  v8 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, (PSLIST_ENTRY *)&SpinLock);
  v2 = v8;
  if ( !v8 )
  {
    v7 = SpinLock;
    v9 = 2LL;
    v10 = SpinLock;
    v11 = (_OWORD *)a1;
    do
    {
      *(_OWORD *)v10 = *v11;
      *((_OWORD *)v10 + 1) = v11[1];
      *((_OWORD *)v10 + 2) = v11[2];
      *((_OWORD *)v10 + 3) = v11[3];
      *((_OWORD *)v10 + 4) = v11[4];
      *((_OWORD *)v10 + 5) = v11[5];
      *((_OWORD *)v10 + 6) = v11[6];
      v10 += 16;
      v12 = v11[7];
      v11 += 8;
      *((_OWORD *)v10 - 1) = v12;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)v10 = *v11;
    *((_OWORD *)v10 + 1) = v11[1];
    *((_OWORD *)v10 + 2) = v11[2];
    *((_OWORD *)v10 + 3) = v11[3];
    v10[8] = *((_QWORD *)v11 + 8);
    v7[21] = 0LL;
    v7[20] = 0LL;
    v13 = WfpAleDuplicateAleIpsecContext(a1 + 80, (__int64)(v7 + 10));
    v2 = v13;
    if ( !v13 )
    {
      v14 = v7[25];
      if ( v14 )
      {
        v22 = v14 + 104;
        WfpAleIncrementWaitRefEx(v14 + 104, 1);
        v7 = SpinLock;
      }
      v15 = *((_DWORD *)v7 + 3);
      switch ( v15 )
      {
        case 5:
          v16 = v18;
          v18[1] = 0LL;
          v18[2] = 0LL;
          v18[0] = v7[27];
          break;
        case 3:
          v16 = v19;
          v19[1] = 0LL;
          v19[2] = 0LL;
          v19[0] = v7[27];
          break;
        case 4:
          v16 = v20;
          v20[1] = 0LL;
          v20[2] = 0LL;
          v20[0] = v7[26];
          break;
        default:
LABEL_23:
          KeInitializeSpinLock(v7);
          *(_QWORD *)(a1 + 328) = v7;
          *((_DWORD *)v7 + 2) = 1;
          *((_DWORD *)v7 + 19) = 1;
LABEL_28:
          *((_BYTE *)v7 + 73) = 1;
          *(_BYTE *)(a1 + 73) = 1;
          _InterlockedAdd((volatile signed __int32 *)v7 + 19, 1u);
          *a2 = SpinLock;
          return v2;
      }
      IppInspectReferenceLocalAddress(0, 0LL, (__int64)v16);
      goto LABEL_23;
    }
  }
  return v2;
}
