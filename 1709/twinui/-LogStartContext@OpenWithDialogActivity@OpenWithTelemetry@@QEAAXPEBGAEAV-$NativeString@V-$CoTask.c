/*
 * XREFs of ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18027B974
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800EDD18 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1802820E8 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
        OpenWithTelemetry::OpenWithDialogActivity *this,
        const wchar_t *identifierString,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *string,
        IMMERSIVE_OPENWITH_FLAGS openwithFlags)
{
  OpenWithLogging *v8; // rax
  char v9; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v10; // rcx
  wchar_t *v11; // rdx
  const _TlgProvider_t *v12; // r10
  unsigned __int8 *p_TlgChannel; // rdx
  OpenWithLogging *v14; // rax
  char IsEmpty; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v16; // rcx
  wchar_t *pszStringData; // rdx
  _BYTE v18[4]; // [rsp+30h] [rbp-49h] BYREF
  IMMERSIVE_OPENWITH_FLAGS v19; // [rsp+34h] [rbp-45h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-39h] BYREF

  if ( (openwithFlags & 0x10) != 0 )
  {
    v14 = wil::details::static_lazy<OpenWithLogging>::get(
            (wil::details::static_lazy<OpenWithLogging> *)this,
            lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( v14->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v14->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], identifierString);
      IsEmpty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(string);
      _TlgData[3].Reserved = 0;
      v18[0] = IsEmpty;
      _TlgData[3].Ptr = (unsigned __int64)v18;
      _TlgData[3].Size = 1;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v16) )
        pszStringData = 0LL;
      else
        pszStringData = string->_pszStringData;
      TlgCreateWsz(&_TlgData[4], pszStringData);
      p_TlgChannel = &`OpenWithTelemetry::OpenWithDialogActivity::LogStartContext'::`18'::_TlgEvent._TlgChannel;
      goto LABEL_14;
    }
  }
  else
  {
    v8 = wil::details::static_lazy<OpenWithLogging>::get(
           (wil::details::static_lazy<OpenWithLogging> *)this,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], identifierString);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(string);
      _TlgData[3].Reserved = 0;
      v18[0] = v9;
      _TlgData[3].Ptr = (unsigned __int64)v18;
      _TlgData[3].Size = 1;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v10) )
        v11 = 0LL;
      else
        v11 = string->_pszStringData;
      TlgCreateWsz(&_TlgData[4], v11);
      p_TlgChannel = &`OpenWithTelemetry::OpenWithDialogActivity::LogStartContext'::`9'::_TlgEvent._TlgChannel;
LABEL_14:
      _TlgData[5].Reserved = 0;
      _TlgData[5].Ptr = (unsigned __int64)&v19;
      _TlgData[5].Size = 4;
      v19 = openwithFlags;
      TlgWrite(v12, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, 6u, _TlgData);
    }
  }
}
