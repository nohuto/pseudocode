/*
 * XREFs of PropertySheetW @ 0x180530F30
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802787F4 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x180317590 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803548A0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804B225C (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_1806BB2B0;
  v2 = 0LL;
  Cookie = 0LL;
  if ( qword_1806BB2B0 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB2B0, "PropertySheetW");
    v1 = qword_1806BB2B0;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_1806BB2B0)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
