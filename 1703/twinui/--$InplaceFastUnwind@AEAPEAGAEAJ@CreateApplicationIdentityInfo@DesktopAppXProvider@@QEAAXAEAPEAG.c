/*
 * XREFs of ??$InplaceFastUnwind@AEAPEAGAEAJ@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXAEAPEAGAEAJ@Z @ 0x1801F6544
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801F73B0 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x1801FA638 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 */

void __fastcall DesktopAppXProvider::CreateApplicationIdentityInfo::InplaceFastUnwind<unsigned short * &,long &>(
        DesktopAppXProvider::CreateApplicationIdentityInfo *this,
        const wchar_t **PackageFullName,
        HRESULT *hr)
{
  const _TlgProvider_t *v6; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF

  if ( wil::details::static_lazy<DesktopAppXProvider>::get(
         (wil::details::static_lazy<DesktopAppXProvider> *)this,
         (void (__fastcall *)())lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&_TlgData[2], *PackageFullName);
    _TlgData[3].Reserved = 0;
    _TlgData[3].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)hr;
    TlgWrite(
      v6,
      (char *)&`DesktopAppXProvider::CreateApplicationIdentityInfo::InplaceFastUnwind<unsigned short * &,long &>'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      4u,
      _TlgData);
  }
}
