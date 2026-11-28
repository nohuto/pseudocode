/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1C0146DE4
 * Callers:
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x1C0146D5C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C004CAE4 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C004D564 (WPP_SF_sq_guid_q_guid_.c)
 */

void __fastcall TxfProcessDeferredAbortQueue(__int64 a1, bool a2)
{
  bool v2; // di
  char v4; // r13
  unsigned int v5; // r15d
  ULONG_PTR v6; // rax
  _QWORD *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // r14d
  __int64 *i; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // rdi
  unsigned int v14; // eax
  _QWORD v16[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v17[48]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[8]; // [rsp+A8h] [rbp-60h] BYREF
  int v19; // [rsp+B0h] [rbp-58h]
  int v20; // [rsp+B4h] [rbp-54h]
  int v21; // [rsp+234h] [rbp+12Ch]

  v2 = a2;
  memset(v17, 0, 0x28uLL);
  v4 = 0;
  v5 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v18);
  NtfsSetIrpContextVcb((__int64)v18, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((__int64)v17, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v6);
  v19 |= 0x10001u;
  v21 |= 0x80008u;
  memset(v16, 0, sizeof(v16));
  KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
  v7 = *(_QWORD **)(a1 + 200);
  if ( *v7 != a1 + 192 )
    __fastfail(3u);
  v16[1] = *(_QWORD *)(a1 + 200);
  v16[0] = a1 + 192;
  *v7 = v16;
  HIDWORD(v16[2]) |= 2u;
  *(_QWORD *)(a1 + 200) = v16;
  v8 = 20 * *(_DWORD *)(a1 + 236) / 0x64u;
  if ( v8 <= 5 )
    v8 = 5;
  if ( *(_DWORD *)(a1 + 208) > v8 && (*(_DWORD *)(a1 + 136) & 0x200000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 136), 0x200000u);
    v4 = 1;
  }
  v9 = 0;
  while ( !v2 || (*(_DWORD *)(a1 + 136) & 0x100000) == 0 )
  {
    for ( i = *(__int64 **)(a1 + 192); (*((_DWORD *)i + 5) & 2) != 0; i = (__int64 *)*i )
    {
      if ( i == v16 )
        goto LABEL_11;
    }
    if ( i == v16 || v9 > v8 )
      break;
    v13 = i - 52;
    if ( v4 )
      *((_DWORD *)v13 + 109) &= 3u;
    v14 = *((_DWORD *)v13 + 109) >> 2;
    if ( v14 <= v5 )
      v14 = v5;
    v5 = v14;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (v20 & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_q_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
        "TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        (_BYTE)i + 96,
        (__int64)(i - 20));
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v18, a1, v13, 1, a2) )
      ++v9;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = a2;
  }
LABEL_11:
  v11 = v16[0];
  v12 = v16[1];
  if ( *(_QWORD **)(v16[0] + 8LL) != v16 || *(_QWORD **)v16[1] != v16 )
    __fastfail(3u);
  *(_QWORD *)v16[1] = v16[0];
  *(_QWORD *)(v11 + 8) = v12;
  if ( *(_DWORD *)(a1 + 208) <= 50 * v8 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v18, a1, -1072103347, 0x282756u);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  v19 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v18, 0LL);
}
