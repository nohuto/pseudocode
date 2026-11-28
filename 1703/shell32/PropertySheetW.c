/*
 * XREFs of PropertySheetW @ 0x1804B3BE4
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B6A9C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x18026C280 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BDB68 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x18042C060 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_1805EC868;
  v2 = 0LL;
  Cookie = 0LL;
  if ( qword_1805EC868 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC868, "PropertySheetW");
    v1 = qword_1805EC868;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_1805EC868)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
