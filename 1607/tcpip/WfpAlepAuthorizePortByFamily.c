/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1C0061614
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizePort @ 0x1C0145EE8 (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0061938 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00B0B28 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  volatile signed __int32 *v13; // r15
  __int64 v14; // r13
  char v15; // r12
  __int64 v16; // rcx
  PVOID PoolWithTag; // rdi
  bool v18; // zf
  __int16 v19; // r14
  __int64 result; // rax
  unsigned int **v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rax
  char v26[2]; // [rsp+A0h] [rbp-80h] BYREF
  unsigned __int16 v27; // [rsp+A2h] [rbp-7Eh]
  int v28; // [rsp+A4h] [rbp-7Ch]
  int v29; // [rsp+A8h] [rbp-78h]
  __int16 v30; // [rsp+ACh] [rbp-74h]
  BOOL v31; // [rsp+B0h] [rbp-70h]
  int IsLayerEmpty; // [rsp+B4h] [rbp-6Ch]
  int v33; // [rsp+B8h] [rbp-68h]
  int v34; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-58h]
  __int64 v36; // [rsp+D0h] [rbp-50h]
  void *v37; // [rsp+D8h] [rbp-48h]
  _DWORD v38[10]; // [rsp+E0h] [rbp-40h] BYREF

  v9 = 0LL;
  v36 = a9;
  v27 = a4;
  v30 = a3;
  v26[0] = 0;
  v31 = (a6 & 1) != 0;
  if ( a4 == 2 )
  {
    v33 = 36;
    v13 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
    IsLayerEmpty = KfdIsLayerEmpty(36LL);
    if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      if ( a2 )
        WfpAleSetBoundLocalAddress(a1, a2);
      *(_WORD *)(a1 + 42) = a3;
      return 0LL;
    }
    v37 = &unk_1C019F380;
    if ( !a2 )
    {
      LODWORD(v35) = 0;
LABEL_6:
      v28 = 0;
      LOBYTE(v14) = 0;
      v29 = 0;
      v15 = 0;
      v34 = 0;
      goto LABEL_7;
    }
    v21 = *(unsigned int ***)(a2 + 16);
    v34 = 3;
    LODWORD(v35) = _byteswap_ulong(**v21);
    goto LABEL_23;
  }
  v13 = (volatile signed __int32 *)&unk_1C01D08A4;
  LOWORD(v33) = 38;
  IsLayerEmpty = KfdIsLayerEmpty(38LL);
  if ( !(_BYTE)IsLayerEmpty || *(_DWORD *)(a1 + 24) == 17 || (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    v37 = &unk_1C019F3A0;
    if ( !a2 )
    {
      v35 = 0LL;
      goto LABEL_6;
    }
    v24 = *(__int64 **)(a2 + 16);
    v34 = 11;
    v35 = *v24;
LABEL_23:
    v22 = *(_QWORD *)(a2 + 8);
    v15 = *(_BYTE *)(a2 + 24);
    v23 = *(_QWORD *)(v22 + 40);
    v14 = *(_QWORD *)(v22 + 16);
    v29 = *(_DWORD *)(v23 + 20);
    v28 = *(_DWORD *)(v23 + 24);
LABEL_7:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
    if ( !PoolWithTag )
    {
      v25 = WfpReportSysErrorAsNtStatus(v16, "ExAllocatePoolWithTag", 3221225495LL);
      v9 = v25;
      if ( v25 )
        WfpReportError(v25, "WfpPoolAllocNonPaged");
    }
    if ( !v9 )
    {
      memset(PoolWithTag, 0, 0x150uLL);
      *((_DWORD *)PoolWithTag + 3) = 0;
      v18 = !v31;
      v19 = v30;
      *((_QWORD *)PoolWithTag + 5) = a7;
      *((_QWORD *)PoolWithTag + 4) = a8;
      *((_WORD *)PoolWithTag + 109) = v27;
      *((_WORD *)PoolWithTag + 110) = a5;
      *((_QWORD *)PoolWithTag + 28) = v36;
      *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizePortCompletion;
      *((_QWORD *)PoolWithTag + 2) = a1;
      *((_QWORD *)PoolWithTag + 26) = a2;
      *((_WORD *)PoolWithTag + 108) = v19;
      *((_QWORD *)PoolWithTag + 7) = v13;
      if ( v18 )
        *((_BYTE *)PoolWithTag + 72) = 1;
      memset(v38, 0, sizeof(v38));
      v38[0] = 4097;
      LODWORD(v9) = WfpAlepAuthorizeOrClassifyPort(
                      a1,
                      (unsigned __int16)v33,
                      v27,
                      (_DWORD)v37,
                      a2,
                      (__int64)&v34,
                      v19,
                      v15,
                      v14,
                      v29,
                      v28,
                      (__int64)PoolWithTag,
                      0,
                      0,
                      IsLayerEmpty,
                      v31,
                      v36,
                      (__int64)v26,
                      (__int64)v38);
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    result = (unsigned int)v9;
    if ( (int)v9 < 0 )
    {
      if ( v13 )
        _InterlockedIncrement(v13);
    }
    else if ( v26[0] )
    {
      return 259LL;
    }
    return result;
  }
  if ( a2 )
    WfpAleSetBoundLocalAddress(a1, a2);
  *(_WORD *)(a1 + 42) = a3;
  return 0LL;
}
