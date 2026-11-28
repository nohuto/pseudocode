/*
 * XREFs of ?ConditionallyNotifyUAOfLaunch@AppActivationPropertySetHelpers@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180192688
 * Callers:
 *     ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079B00 (-_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@De.c)
 * Callees:
 *     ??$QueueTask@V_lambda_26b87ca59359fe239e5114e68fb2ebc3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_26b87ca59359fe239e5114e68fb2ebc3_@@@Z @ 0x18003D258 (--$QueueTask@V_lambda_26b87ca59359fe239e5114e68fb2ebc3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1801142E4 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppActivationPropertySetHelpers::ConditionallyNotifyUAOfLaunch(
        LPCWSTR psz,
        CTaskWindow *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  unsigned __int32 v4; // ebx
  HSTRING_HEADER *v5; // rax
  char v6; // di
  __int64 v7; // r8
  HRESULT v9; // eax
  int v10; // eax
  _BYTE v11[8]; // [rsp+20h] [rbp-50h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-48h] BYREF
  CTaskWindow *v13[3]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13[2] = (CTaskWindow *)-2LL;
  v4 = 0;
  v13[0] = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)&off_1805EACB8);
  v6 = 1;
  LODWORD(ppwsz) = 1;
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
              v13,
              (__int64)v5[1].Reserved.Reserved1,
              v7,
              (__int64)v11) < 0
    || !v11[0] )
  {
    v6 = 0;
  }
  v15 = 0LL;
  if ( v6 )
  {
    v9 = SHStrDupW(psz, &ppwsz);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"internal\\shell\\private\\inc\\appactivation_propertyset.h",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v13[1] = (CTaskWindow *)ppwsz;
      v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_26b87ca59359fe239e5114e68fb2ebc3_>();
      v4 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x31,
          (__int64)"internal\\shell\\private\\inc\\appactivation_propertyset.h",
          (const char *)(unsigned int)v10);
        CoTaskMemFree(ppwsz);
      }
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v13);
  return v4;
}
