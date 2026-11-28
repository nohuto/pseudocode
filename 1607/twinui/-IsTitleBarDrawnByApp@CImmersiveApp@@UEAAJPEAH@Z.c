/*
 * XREFs of ?IsTitleBarDrawnByApp@CImmersiveApp@@UEAAJPEAH@Z @ 0x180098E10
 * Callers:
 *     ?GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z @ 0x18012DDF8 (-GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?IsTitleBarDrawnByApp@CFrameApplicationPresentation@@UEBA_NXZ @ 0x1800BB3F0 (-IsTitleBarDrawnByApp@CFrameApplicationPresentation@@UEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::IsTitleBarDrawnByApp(CImmersiveApp *this, int *a2)
{
  CFrameApplicationPresentation *v4; // rcx
  __int64 (*v5)(void); // rax
  unsigned __int8 IsTitleBarDrawnByApp; // al
  RTL_SRWLOCK *v7; // rcx

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CFrameApplicationPresentation *)*((_QWORD *)this + 32);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 224LL);
  if ( (char *)v5 == (char *)CFrameApplicationPresentation::IsTitleBarDrawnByApp )
    IsTitleBarDrawnByApp = CFrameApplicationPresentation::IsTitleBarDrawnByApp(v4);
  else
    IsTitleBarDrawnByApp = v5();
  v7 = CApplicationManagerUtility::g_pIAMGlobals;
  *a2 = IsTitleBarDrawnByApp;
  ReleaseSRWLockExclusive(v7);
  return 0LL;
}
