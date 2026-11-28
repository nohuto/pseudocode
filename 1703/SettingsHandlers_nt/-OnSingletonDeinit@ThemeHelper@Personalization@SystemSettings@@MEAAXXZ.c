/*
 * XREFs of ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x18019F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E29A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18019DC4C (-CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A02DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1801A0338 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x18028F8D8 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1802919D4 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit(
        SystemSettings::Personalization::ThemeHelper *this,
        void *a2)
{
  __int64 v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF
  int v5; // [rsp+34h] [rbp-14h]

  wil::details::ResetEvent(*((wil::details **)this + 91), a2);
  SendMessageW(*((HWND *)this + 25), 0x10u, 0LL, 0LL);
  SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  *((_QWORD *)this + 25) = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService(v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v4);
  Common::StringBuffer::SetLength((SystemSettings::Personalization::ThemeHelper *)((char *)this + 808), 0);
  ThemeAppModelWrapper::UnRegisterForNotifications((SystemSettings::Personalization::ThemeHelper *)((char *)this + 752));
  if ( v4 )
    *(_DWORD *)(v4 + 16) = v5;
  *((_BYTE *)this + 848) = 0;
  *(_DWORD *)((char *)this + 745) = 0;
  *((_DWORD *)this + 185) = 0;
  *((_BYTE *)this + 744) = 0;
}
