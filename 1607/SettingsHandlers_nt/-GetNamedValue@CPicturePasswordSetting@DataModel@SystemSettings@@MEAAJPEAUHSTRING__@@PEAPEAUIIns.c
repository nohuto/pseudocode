/*
 * XREFs of ?GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206380
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AB94C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SHGetUserSid @ 0x180290340 (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue(
        SystemSettings::DataModel::CPicturePasswordSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int String; // ebx
  __int64 v6; // rcx
  HKEY *phkResult; // rdi
  LSTATUS v8; // eax
  LSTATUS ValueW; // eax
  WCHAR *v10; // rcx
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-258h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-250h] BYREF
  __int64 v14; // [rsp+50h] [rbp-248h]
  unsigned __int16 pvData[264]; // [rsp+60h] [rbp-238h] BYREF

  v14 = -2LL;
  *a3 = 0LL;
  String = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9FF8, (const unsigned __int16 *)a3) )
  {
    phkResult = (HKEY *)((char *)this + 264);
    if ( *phkResult )
    {
      String = 0;
    }
    else
    {
      v8 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\PicturePassword",
             0,
             8u,
             phkResult);
      String = v8;
      if ( v8 > 0 )
        String = (unsigned __int16)v8 | 0x80070000;
    }
    if ( String >= 0 )
    {
      lpSubKey = 0LL;
      String = SHGetUserSid(v6, &lpSubKey);
      if ( String >= 0 )
      {
        pcbData = 520;
        ValueW = RegGetValueW(*phkResult, lpSubKey, L"bgPath", 2u, 0LL, pvData, &pcbData);
        String = ValueW;
        if ( ValueW )
        {
          pvData[0] = 0;
          if ( ValueW > 0 )
            String = (unsigned __int16)ValueW | 0x80070000;
        }
        if ( String >= 0 )
          String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pvData, a3);
      }
      v10 = (WCHAR *)lpSubKey;
      lpSubKey = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v10);
    }
  }
  return (unsigned int)String;
}
