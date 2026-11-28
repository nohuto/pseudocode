/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x1804C4D34
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::InternalResumeRT @ 0x1804C4FC0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x1804C4B50 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1804C53F4 (-s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAP.c)
 */

__int64 __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()(__int64 a1)
{
  CMarshaledInterface *v2; // rcx
  CMarshaledInterface *v3; // rcx
  HDCONTEXT__ *v4; // r8
  HBITMAP__ *v5; // rdi
  const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2>::()::__l8::<lambda_783ee87401dd74097b73346a2914b0e0> *v6; // rcx
  CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2>::()::__l8::<lambda_783ee87401dd74097b73346a2914b0e0> funcSetIcon; // [rsp+20h] [rbp-10h] BYREF
  WTS_ALPHATYPE wtsat; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+58h] [rbp+28h] BYREF
  HBITMAP__ *hbmp; // [rsp+60h] [rbp+30h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  v2 = *(CMarshaledInterface **)(a1 + 16);
  spItem.ptr_ = 0LL;
  v3 = v2 + 1;
  if ( v3->_spMarshal.ptr_ )
  {
    if ( (int)CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spItem.ptr_, 1) >= 0
      && CShellItemThumbnailElement::s_ExtractIcon(spItem.ptr_, *(tagSIZE *)a1, &wtsat, &hbmp) >= 0 )
    {
      v5 = hbmp;
      v6 = *(const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2>::()::__l8::<lambda_783ee87401dd74097b73346a2914b0e0> **)(a1 + 8);
      funcSetIcon.hbmp = hbmp;
      funcSetIcon.wtsat = wtsat;
      if ( (int)CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(
                  v6,
                  (__int128 *)&funcSetIcon,
                  v4) < 0 )
        DeleteObject(v5);
    }
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
}
