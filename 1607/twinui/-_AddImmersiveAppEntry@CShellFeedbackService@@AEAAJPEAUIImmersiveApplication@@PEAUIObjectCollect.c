/*
 * XREFs of ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x1803893D8
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180387D50 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18015BDF8 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180386B98 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$N_ea_180386B98.c)
 *     ?IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z @ 0x180579370 (-IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z.c)
 */

__int64 __fastcall CShellFeedbackService::_AddImmersiveAppEntry(
        CShellFeedbackService *this,
        struct IImmersiveApplication *a2,
        struct IObjectCollection *a3)
{
  int NormalDisplayName; // ebx
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-49h]
  unsigned int v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+38h] [rbp-31h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h]
  __int64 v13; // [rsp+50h] [rbp-19h]
  unsigned __int16 *v14; // [rsp+58h] [rbp-11h] BYREF
  __int64 v15; // [rsp+60h] [rbp-9h]
  __int64 v16; // [rsp+68h] [rbp-1h]
  _BYTE v17[48]; // [rsp+70h] [rbp+7h] BYREF

  NormalDisplayName = 0;
  if ( !(unsigned int)ImmersiveApplicationLayout::IsDesktopApp((LPCWCH *)a2, a2) )
  {
    NormalDisplayName = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _BYTE *))(*(_QWORD *)a2 + 80LL))(
                          a2,
                          v17);
    if ( NormalDisplayName >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v6 = *(_QWORD *)a2;
      v12 = -1LL;
      v13 = -1LL;
      NormalDisplayName = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v6 + 32))(a2, &v11);
      if ( NormalDisplayName >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        v15 = -1LL;
        v16 = -1LL;
        NormalDisplayName = IImmersiveApplication_GetNormalDisplayName(a2, &v14);
        if ( NormalDisplayName >= 0 )
        {
          v10 = 0LL;
          v9 = 1;
          NormalDisplayName = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                                &v10,
                                &v9,
                                &v14,
                                &v11,
                                v8,
                                &v11);
          if ( NormalDisplayName >= 0 )
            NormalDisplayName = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a3->lpVtbl->AddObject)(
                                  a3,
                                  v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
  }
  return (unsigned int)NormalDisplayName;
}
