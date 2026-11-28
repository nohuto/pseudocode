/*
 * XREFs of ?Run@?$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180182440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z @ 0x180087920 (-SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800F309C (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802BE774 (-GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c8630673a814e2fb22477552a9f5b9f1_ &>::Run(
        __int64 a1)
{
  WCHAR *v2; // rbx
  int v3; // eax
  int Application; // eax
  unsigned __int16 **v5; // r8
  int EnterpriseIdForWindow; // eax
  HWND__ v7[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h]
  __int64 v9; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IImmersiveApplication *v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF
  EdpHelpers *v13; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0LL;
  *(_QWORD *)&v7[0].unused = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !(unsigned int)EdpGetIsManaged(a1) )
    goto LABEL_2;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Application = CWinRTApplicationView::GetApplication((CWinRTApplicationView *)(*(_QWORD *)(a1 + 16) + 120LL), &v11);
  if ( Application < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)Application);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v7);
    return;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
         v11,
         1LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &v12) < 0
    || (*(int (__fastcall **)(__int64, EdpHelpers **))(*(_QWORD *)v12 + 32LL))(v12, &v13) < 0 )
  {
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    goto LABEL_11;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  v8 = -1LL;
  v9 = -1LL;
  EnterpriseIdForWindow = EdpHelpers::GetEnterpriseIdForWindow(v13, v7, v5);
  if ( EnterpriseIdForWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (__int64)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)EnterpriseIdForWindow);
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v2 = *(WCHAR **)&v7[0].unused;
LABEL_2:
  v3 = CApplicationViewBase::SetEnterpriseId((CApplicationViewBase *)(*(_QWORD *)(a1 + 16) + 16LL), v2);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v3);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)&v7[0].unused = 0LL;
  }
  v8 = 0LL;
  v9 = 0LL;
}
