/*
 * XREFs of ?GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z @ 0x18025B730
 * Callers:
 *     ?GetFormattedEnterpriseId@EnterpriseChromeManager@@UEAAJPEBGPEAPEAG@Z @ 0x1802565B0 (-GetFormattedEnterpriseId@EnterpriseChromeManager@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800816C4 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowUtils::GetFormattedEnterpriseId(
        const wchar_t *enterpriseId,
        wchar_t **formattedEnterpriseId)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > helperString; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *formattedEnterpriseId = 0LL;
  memset(&helperString, 0, sizeof(helperString));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         &helperString,
         (HMODULE)&CLSID_OpenControlPanel,
         0x3330u,
         enterpriseId,
         -2LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    pszStringData = helperString._pszStringData;
    memset(&helperString, 0, sizeof(helperString));
    *formattedEnterpriseId = pszStringData;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Bu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&helperString);
  return v4;
}
