/*
 * XREFs of ?GetProperty@FlightingAccountItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AEA40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800214F4 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::FlightingAccountItem::GetProperty(
        SystemSettings::DataModel::FlightingAccountItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 *v14; // rcx
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rdx
  const unsigned __int16 *v23; // r8
  int UInt32; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v31; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324660, (const unsigned __int16 *)a3) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8BD0, v6) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8390, v15) )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xFFFFFFFF, a3);
        v9 = UInt32;
        if ( UInt32 >= 0 )
          return 0LL;
        v25 = (unsigned int)UInt32;
        v26 = 145LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324578, v23) )
      {
        if ( !*((_QWORD *)this + 25) )
          return 0LL;
        v27 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 25))(
                *((_QWORD *)this + 25),
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        v9 = v27;
        if ( v27 >= 0 )
          return 0LL;
        v25 = (unsigned int)v27;
        v26 = 151LL;
      }
      else
      {
        v9 = -2147024809;
        v26 = 156LL;
        v25 = 2147942487LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)v25);
      return v9;
    }
    v16 = *((_QWORD *)this + 24);
    v28[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v28);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v28[0])(
              v28[0],
              &GUID_2b9c347e_56fb_4947_ab47_6982bb2cf28d,
              &v31);
      v9 = v18;
      if ( v18 >= 0 )
      {
        v19 = v31;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, &string);
        v9 = v20;
        if ( v20 >= 0 )
        {
          v20 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
          v9 = v20;
          if ( v20 >= 0 )
          {
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            v14 = v28;
LABEL_25:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
            return 0LL;
          }
          v21 = 140LL;
        }
        else
        {
          v21 = 139LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v21,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
          (const char *)(unsigned int)v20);
        WindowsDeleteString(string);
        string = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          136LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
          (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        133LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)v17);
    }
    v13 = v28;
    goto LABEL_10;
  }
  v7 = *((_QWORD *)this + 24);
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v31);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v31;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &string);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 127LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)v11);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_9;
    }
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 128LL;
      goto LABEL_8;
    }
    WindowsDeleteString(string);
    v14 = &v31;
    string = 0LL;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    124LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
    (const char *)(unsigned int)v8);
LABEL_9:
  v13 = &v31;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  return v9;
}
