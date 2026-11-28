/*
 * XREFs of ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1802E427C
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1802E468C (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateFlyoutPosition(
        CAutoPlayHandlerChooser *this,
        struct tagPOINT *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  int v7; // eax
  LANGID UserDefaultUILanguage; // ax
  bool v9; // zf
  __int32 v10; // eax
  LONG v11; // eax
  LONG v12; // eax
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v19[4]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v3 >= 0 )
  {
    v4 = ppv;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    v3 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v16);
    if ( v3 >= 0 )
    {
      v5 = v16;
      v18 = 0LL;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      if ( (*(int (__fastcall **)(__int64, __int64 *, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
             v5,
             &v18,
             &SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v14) >= 0
        || (v6 = v16,
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14),
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   0LL,
                   &SID_ImmersiveLayout,
                   &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   &v14),
            v3 >= 0) )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v14 + 64LL))(v14, 4LL, v19);
        if ( v3 >= 0 )
        {
          v15 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            (const WCHAR *)L"DisplayToastAtBottom",
            0,
            &v15);
          v7 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
          {
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
            if ( !UserDefaultUILanguage || (v9 = (unsigned int)IsBiDiLocale(UserDefaultUILanguage) == 0, v10 = 1, v9) )
              v10 = 0;
            _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v10);
            v7 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          }
          if ( v7 == 1 )
            v11 = v19[0];
          else
            v11 = v19[2] - 1;
          a2->x = v11;
          if ( v15 )
            v12 = v19[3] - 1;
          else
            v12 = v19[1];
          a2->y = v12;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
