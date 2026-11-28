/*
 * XREFs of _lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_::operator() @ 0x18018732C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180187290 (-Run@-$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetPresentedWindow@CApplicationFrameWrapper@@UEAAJPEAUHWND__@@@Z @ 0x1800BDD60 (-SetPresentedWindow@CApplicationFrameWrapper@@UEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

void __fastcall lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_::operator()(CFrameApplicationPresentation **a1)
{
  CApplicationFrameWrapper *v2; // rcx
  __int64 (__fastcall *v3)(CApplicationFrameWrapper *, HWND); // rax
  CFrameApplicationPresentation *v4; // rbx
  __int64 v5; // rax

  v2 = (CApplicationFrameWrapper *)*((_QWORD *)a1[1] + 9);
  v3 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, HWND))(*(_QWORD *)v2 + 48LL);
  if ( v3 == CApplicationFrameWrapper::SetPresentedWindow )
    CApplicationFrameWrapper::SetPresentedWindow(v2, 0LL);
  else
    v3(v2, 0LL);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a1[1] + 7);
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v4 = a1[1];
    v5 = (*(__int64 (__fastcall **)(CFrameApplicationPresentation *))(*(_QWORD *)*a1 + 32LL))(*a1);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_56abf5285fad3925ef4a656512a03d75_Traceguids,
      v5,
      *((_DWORD *)v4 + 10));
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  ShowWindowAsync(*((HWND *)a1[1] + 10), 0);
  CFrameApplicationPresentation::_DestroyFrameIfPossible(a1[1]);
}
