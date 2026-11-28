/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18058F400
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18058F6A0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskSchedul.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$InvokeAsync@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@QEAAJAEBV_lambda_783ee87401dd74097b73346a2914b0e0_@@PEAX@Z @ 0x18058F1F4 (--$InvokeAsync@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18058FAF0 (-s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAP.c)
 */

__int64 __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  SizeConversionViewInfo **v3; // rcx
  struct HDCONTEXT__ *v4; // r8
  HGDIOBJ v5; // rdi
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-10h] BYREF
  enum WTS_ALPHATYPE v9; // [rsp+50h] [rbp+20h] BYREF
  struct IShellItem *v10; // [rsp+58h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp+30h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  v2 = *(_QWORD *)(a1 + 16);
  v10 = 0LL;
  v3 = (SizeConversionViewInfo **)(v2 + 8);
  if ( *v3 )
  {
    if ( (int)CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10, 1) >= 0
      && (int)CShellItemThumbnailElement::s_ExtractIcon(v10, *(struct tagSIZE *)a1, &v9, (HBITMAP *)&ho) >= 0 )
    {
      v5 = ho;
      v6 = *(_QWORD *)(a1 + 8);
      *((_QWORD *)&v8 + 1) = ho;
      LODWORD(v8) = v9;
      if ( (int)CSafeElementProxy::InvokeAsync<_lambda_783ee87401dd74097b73346a2914b0e0_>(v6, &v8, v4) < 0 )
        DeleteObject(v5);
    }
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
}
