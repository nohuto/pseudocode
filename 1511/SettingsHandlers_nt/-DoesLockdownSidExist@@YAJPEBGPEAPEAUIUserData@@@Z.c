/*
 * XREFs of ?DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z @ 0x1801A9528
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801AA194 (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801AB088 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F67B4 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801F6920 (-GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z.c)
 *     ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801F69F8 (-GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z.c)
 */

__int64 __fastcall DoesLockdownSidExist(
        SystemSettings::DataModel::CUserManagerSingleton *lpString1,
        struct IUserData **a2)
{
  HRESULT UserCount; // esi
  unsigned int v5; // ebx
  SystemSettings::DataModel::CUserManagerSingleton *v6; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  LPVOID v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // rdi
  int v12; // eax
  OLECHAR *v13; // rcx
  BSTR v14; // rax
  int v15; // r9d
  int v16; // edx
  __int64 *p_string; // rcx
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+98h] [rbp+48h] BYREF
  struct IUserData *v23; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  ppv = 0LL;
  v22 = 0;
  UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUserCount(lpString1, 0, &v22);
  if ( UserCount >= 0 )
  {
    v5 = 0;
    if ( v22 )
    {
      while ( 1 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUser(v6, 0, v5, &v23);
        if ( UserCount < 0 )
          break;
        UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v7, v23, L"SID", &string);
        if ( UserCount < 0 )
          break;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal((LPCWCH)lpString1, -1, StringRawBuffer, -1, 1) == 2 )
        {
          *a2 = v23;
          v23 = 0LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        if ( ++v5 >= v22 )
          goto LABEL_9;
      }
      p_string = (__int64 *)&v23;
      goto LABEL_30;
    }
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    UserCount = CoCreateInstance(
                  &GUID_bd3739e8_3cf5_45fb_9cc3_28163c2e9ffd,
                  0LL,
                  1u,
                  &GUID_251f5a5a_564a_4889_bb5e_be7cfab519c7,
                  &ppv);
    if ( UserCount >= 0 )
    {
      UserCount = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, 8LL);
      if ( UserCount >= 0 )
      {
        v9 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        UserCount = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v9 + 40LL))(v9, &v19);
        if ( UserCount >= 0 )
        {
          UserCount = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 104LL))(v19, &v22);
          if ( UserCount >= 0 )
          {
            v10 = 0;
            if ( v22 )
            {
              while ( 1 )
              {
                v11 = v19;
                string = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                UserCount = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v11 + 112LL))(
                              v11,
                              v10,
                              &string);
                if ( UserCount < 0 )
                  break;
                if ( (*(unsigned int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 120LL))(v19, string) )
                {
                  bstrString[0] = 0LL;
                  v12 = (*(__int64 (__fastcall **)(HSTRING, const WCHAR *, BSTR *, struct IUserData **))(*(_QWORD *)string + 88LL))(
                          string,
                          L"SID",
                          bstrString,
                          &v23);
                  v13 = bstrString[0];
                  UserCount = v12;
                  if ( v12 < 0 )
                  {
                    SysFreeString(bstrString[0]);
                    break;
                  }
                  if ( !bstrString[0] )
                    goto LABEL_24;
                  v14 = bstrString[0];
                  do
                  {
                    v15 = *(unsigned __int16 *)((char *)v14
                                              + lpString1
                                              - (SystemSettings::DataModel::CUserManagerSingleton *)bstrString[0]);
                    v16 = (unsigned __int16)*v14 - v15;
                    if ( v16 )
                      break;
                    ++v14;
                  }
                  while ( v15 );
                  if ( v16 )
                  {
LABEL_24:
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                    v13 = bstrString[0];
                  }
                  else
                  {
                    UserCount = 0;
                    *a2 = (struct IUserData *)string;
                    string = 0LL;
                  }
                  SysFreeString(v13);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                if ( ++v10 >= v22 )
                  goto LABEL_31;
              }
              p_string = (__int64 *)&string;
LABEL_30:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_string);
            }
          }
        }
      }
    }
  }
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)UserCount;
}
