/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1804C6920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1804C6D60 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x1804C6E40 (-_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18058599C (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        __int64 a2,
        unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v6; // rdi
  HRESULT v8; // ebx
  int v9; // eax
  CNotificationsSettingProvider *v10; // rcx
  __int64 v11; // rcx
  struct ISettingsCollection *v12; // rax
  LPVOID v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+40h] BYREF
  int v19; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v18 = 0;
  v19 = 0;
  v6 = a3;
  ppv = 0LL;
  v14 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  if ( a3 )
  {
    v9 = ParseDefaultBrowserImmersivAppUserModelId(a3, &v16);
    v4 = v16;
    v8 = v9;
    if ( v9 < 0 )
      v8 = 0;
    else
      v6 = v16;
    if ( v8 >= 0 )
    {
      v8 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 24));
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, unsigned int *))(**((_QWORD **)this + 3)
                                                                                            + 24LL))(
               *((_QWORD *)this + 3),
               v6,
               4LL,
               &v18);
        if ( v8 >= 0 )
        {
          if ( v8 == 1 )
            v8 = -2147024809;
          if ( v8 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            v8 = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
            if ( v8 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
              v8 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v14);
              if ( v8 >= 0 )
              {
                v8 = CNotificationsSettingProvider::_LoadDescription(v10, &v17);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v14 + 24LL))(
                         v14,
                         v6,
                         v17,
                         v17);
                  if ( v8 >= 0 )
                  {
                    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v14 + 104LL))(v14, v18);
                    if ( v8 >= 0 )
                    {
                      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**((_QWORD **)this + 3)
                                                                                             + 32LL))(
                             *((_QWORD *)this + 3),
                             4LL,
                             &v18,
                             &v19);
                      if ( v8 >= 0 )
                      {
                        v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)v14 + 64LL))(
                               v14,
                               v18,
                               v19 != 0);
                        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                          Template_zq(v11, &Permissions_SettingEnabled, v6, v18 != 0);
                        if ( v8 >= 0 )
                        {
                          (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v14);
                          v12 = (struct ISettingsCollection *)ppv;
                          ppv = 0LL;
                          *a4 = v12;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v8 = -2147024809;
  }
  CoTaskMemFree(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
