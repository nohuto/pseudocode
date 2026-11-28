/*
 * XREFs of ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x180031464
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180030AE0 (-OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  DWORD pcbData[4]; // [rsp+40h] [rbp-F8h] BYREF
  WCHAR String2[104]; // [rsp+50h] [rbp-E8h] BYREF

  memset_0(String2, 0, 0xC8uLL);
  pcbData[0] = 100;
  if ( !RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, String2, pcbData) )
  {
    v2 = 0LL;
    v3 = 0LL;
    while ( CompareStringOrdinal(
              *(LPCWCH *)((char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + v3 + 16),
              -1,
              String2,
              -1,
              1) != 2 )
    {
      ++v2;
      v3 += 24LL;
      if ( v3 >= 0xD8 )
        goto LABEL_10;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        &WPP_61cf3f4504432d81ec765ad6774ef074_Traceguids,
        (unsigned int)v2);
    *((_QWORD *)this + 21) = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * v2;
  }
LABEL_10:
  if ( !*((_QWORD *)this + 21) )
    *((_QWORD *)this + 21) = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  return 0LL;
}
