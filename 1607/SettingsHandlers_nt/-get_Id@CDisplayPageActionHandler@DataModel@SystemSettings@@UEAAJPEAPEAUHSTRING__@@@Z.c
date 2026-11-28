/*
 * XREFs of ?get_Id@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C6CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::get_Id(
        SystemSettings::DataModel::CDisplayPageActionHandler *this,
        HSTRING *a2)
{
  const WCHAR *v3; // rdx
  __int64 v5; // rdx
  const WCHAR *v6; // rcx
  HSTRING string[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(const WCHAR **)(*((_QWORD *)this + 10) + 24LL);
  if ( v3 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v3);
    return WindowsDuplicateString(string[0], a2);
  }
  else
  {
    v5 = -1LL;
    v6 = (const WCHAR *)**((_QWORD **)this + 11);
    do
      ++v5;
    while ( v6[v5] );
    return WindowsCreateString(v6, v5, a2);
  }
}
