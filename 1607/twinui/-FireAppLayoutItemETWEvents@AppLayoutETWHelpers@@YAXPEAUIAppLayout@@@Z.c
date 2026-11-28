/*
 * XREFs of ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1805B2C28
 * Callers:
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x180346758 (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zqqqq @ 0x1805B2E3C (Template_zqqqq.c)
 */

void __fastcall AppLayoutETWHelpers::FireAppLayoutItemETWEvents(AppLayoutETWHelpers *this, struct IAppLayout *a2)
{
  __int64 v3; // r9
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // ebx
  __int64 v8; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+48h] [rbp-11h] BYREF
  __int64 v10; // [rsp+50h] [rbp-9h]
  __int64 v11; // [rsp+58h] [rbp-1h]
  __int64 v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  int v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+84h] [rbp+2Bh]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(AppLayoutETWHelpers *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v8) >= 0 )
    {
      do
      {
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, 5LL, &v12) < 0 )
          break;
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) == 1 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
          v10 = -1LL;
          v11 = -1LL;
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v9);
        }
        else
        {
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v9,
                 (__int64)L"Buffer",
                 0xFFFFFFFFFFFFFFFFuLL,
                 v3);
        }
        v7 = v4;
        if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_zqqqq(v6, v5, v9, v14, v15, v16, v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      }
      while ( v7 >= 0 );
    }
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v8);
  }
}
