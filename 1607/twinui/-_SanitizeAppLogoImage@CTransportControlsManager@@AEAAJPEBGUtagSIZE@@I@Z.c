/*
 * XREFs of ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180572BF0
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAJXZ @ 0x18056FAC0 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V-$Nati.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180572CB4 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180573988 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeAppLogoImage(HWND *this, PCWSTR pszItem, struct tagSIZE a3)
{
  int AppLogoImageStream; // eax
  unsigned int v5; // r9d
  struct IStream *v6; // rbx
  int v7; // edi
  struct IStream *v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  AppLogoImageStream = Mtc_GetAppLogoImageStream(pszItem, (unsigned int)pszItem, &v9);
  v6 = v9;
  v7 = AppLogoImageStream;
  if ( AppLogoImageStream < 0 )
    PostMessageW(*this, 0x407u, 0LL, 0LL);
  else
    v7 = CTransportControlsManager::_SanitizeImageStream((CTransportControlsManager *)this, v9, a3, v5);
  if ( v7 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids, v7);
  }
  if ( v6 )
    ((void (__fastcall *)(struct IStream *))v6->Release)(v6);
  return (unsigned int)v7;
}
