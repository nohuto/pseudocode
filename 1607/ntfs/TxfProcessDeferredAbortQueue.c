/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1C014100C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0140F8C (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0047D0C (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C00489E4 (WPP_SF_sq_guid_q_guid_.c)
 */

void __fastcall TxfProcessDeferredAbortQueue(__int64 a1, bool a2)
{
  bool v2; // di
  char v4; // r13
  unsigned int v5; // r14d
  ULONG_PTR v6; // rax
  _QWORD *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // r15d
  __int64 *i; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // rdi
  _QWORD v15[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v16[40]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[8]; // [rsp+98h] [rbp-70h] BYREF
  int v18; // [rsp+A0h] [rbp-68h]
  int v19; // [rsp+A4h] [rbp-64h]
  int v20; // [rsp+224h] [rbp+11Ch]

  v2 = a2;
  memset(v16, 0, sizeof(v16));
  v4 = 0;
  v5 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v17);
  NtfsSetIrpContextVcb((__int64)v17, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((__int64)v16, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v6);
  v18 |= 0x10001u;
  v20 |= 0x80008u;
  memset(v15, 0, sizeof(v15));
  KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
  v7 = *(_QWORD **)(a1 + 200);
  if ( *v7 != a1 + 192 )
    __fastfail(3u);
  v15[1] = *(_QWORD *)(a1 + 200);
  v15[0] = a1 + 192;
  *v7 = v15;
  HIDWORD(v15[2]) |= 2u;
  *(_QWORD *)(a1 + 200) = v15;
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
      if ( i == v15 )
        goto LABEL_11;
    }
    if ( i == v15 || v9 > v8 )
      break;
    v13 = i - 52;
    if ( v4 )
      *((_DWORD *)v13 + 109) &= 3u;
    if ( *((_DWORD *)v13 + 109) >> 2 > v5 )
      v5 = *((_DWORD *)v13 + 109) >> 2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (v19 & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_q_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
        "TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        (_BYTE)i + 96,
        (__int64)(i - 20));
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v17, a1, v13, 1, a2) )
      ++v9;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = a2;
  }
LABEL_11:
  v11 = v15[0];
  v12 = v15[1];
  if ( *(_QWORD **)(v15[0] + 8LL) != v15 || *(_QWORD **)v15[1] != v15 )
    __fastfail(3u);
  *(_QWORD *)v15[1] = v15[0];
  *(_QWORD *)(v11 + 8) = v12;
  if ( *(_DWORD *)(a1 + 208) <= 50 * v8 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v17, a1, -1072103347, 0x282760u);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  v18 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v17, 0LL);
}
