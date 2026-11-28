/*
 * XREFs of ?_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EBB20
 * Callers:
 *     ?GetCollectionDescription@CSetupPicturePassword@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D9B10 (-GetCollectionDescription@CSetupPicturePassword@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@.c)
 *     ?Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DF5F0 (-Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ED5C0 (-get_Description@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EEE90 (-get_IsApplicable@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EFAE0 (-get_IsEnabled@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801F0420 (-get_IsSetByGroupPolicy@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x18020B44C (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CSetupPicturePassword::_GetState(
        SystemSettings::DataModel::CSetupPicturePassword *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // r8
  DWORD v5; // edi
  unsigned int v6; // ebx
  LPVOID ppv[2]; // [rsp+30h] [rbp-388h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+40h] [rbp-378h] BYREF

  ppv[1] = (LPVOID)-2LL;
  if ( *((_BYTE *)this + 224) )
    return;
  *((_BYTE *)this + 224) = 1;
  *(_WORD *)((char *)this + 233) = 0;
  *((_BYTE *)this + 232) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 59) = 0;
  v2 = VerifyConvenienceLogonMethodAllowed();
  if ( v2 < 0 )
  {
    if ( v2 == -2147023636 )
    {
      *((_BYTE *)this + 232) = 1;
      *((_BYTE *)this + 234) = 1;
    }
    goto LABEL_13;
  }
  *((_WORD *)this + 116) = 257;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  CoCreateInstance(&CLSID_PicturePasswordEnrollmentHandler, 0LL, 1u, &GUID_561eb2ba_0c5c_4a7a_8133_eeea23007e70, ppv);
  if ( ppv[0] )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 24LL))(ppv[0]);
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        *((_BYTE *)this + 224) = 0;
        goto LABEL_10;
      }
      v4 = 0LL;
    }
    else
    {
      *((_DWORD *)this + 57) = 1;
      v4 = 1LL;
    }
    WinSqmSetDWORD(0LL, 8863LL, v4);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
LABEL_13:
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( byte_1803A5A45 )
  {
    *((_BYTE *)this + 233) = 0;
    *((_DWORD *)this + 59) = 0;
  }
  if ( ((*((_BYTE *)this + 234) == 0) & *((_BYTE *)this + 233)) != 0 )
  {
    v5 = 0;
    v6 = 0;
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    if ( EnumDisplayDevicesW(0LL, 0, &DisplayDevice, 0) )
    {
      do
      {
        ++v5;
        if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
          ++v6;
      }
      while ( EnumDisplayDevicesW(0LL, v5, &DisplayDevice, 0) );
      if ( v6 > 1 )
        *((_DWORD *)this + 59) = 1;
    }
  }
}
