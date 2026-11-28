/*
 * XREFs of ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x180339D4C
 * Callers:
 *     ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1803377A0 (-ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Acti.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x180339BA8 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_505a8942f2d525dd488b6e92becd0c96_@@@Z @ 0x180335980 (--$QueueTask@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::_lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x1803359F8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--_lambda_505a8942f2d525dd488b6e92becd0c96_.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x180336384 (_lambda_505a8942f2d525dd488b6e92becd0c96_--__lambda_505a8942f2d525dd488b6e92becd0c96_.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180338990 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        _QWORD *a1,
        const wchar_t *a2,
        int a3,
        ...)
{
  int v5; // eax
  HSTRING v6; // rcx
  PCWSTR StringRawBuffer; // rax
  int v8; // ebx
  PCWSTR v9; // rax
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v16; // [rsp+70h] [rbp-90h]
  WCHAR *v17[3]; // [rsp+78h] [rbp-88h] BYREF
  char v18; // [rsp+90h] [rbp-70h]
  __int64 v19[17]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v20; // [rsp+130h] [rbp+30h] BYREF
  int v21; // [rsp+140h] [rbp+40h] BYREF
  __int64 v22; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v24; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  HSTRING string; // [rsp+158h] [rbp+58h]
  va_list va2; // [rsp+160h] [rbp+60h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  string = va_arg(va2, HSTRING);
  v21 = a3;
  v20 = a1;
  v14 = 2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v20);
  memset(v17, 0, sizeof(v17));
  v18 = 0;
  v5 = _wcsicmp(a2, L"mailto:%1");
  v6 = (HSTRING)a1[12];
  LOBYTE(v21) = v5 == 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
         v17,
         a2,
         StringRawBuffer);
  if ( v8 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v15,
           (__int64)v9,
           0xFFFFFFFFFFFFFFFFuLL,
           v10);
    if ( v8 >= 0 )
    {
      v11 = lambda_505a8942f2d525dd488b6e92becd0c96_::_lambda_505a8942f2d525dd488b6e92becd0c96_(
              (__int64)v19,
              &v20,
              &v21,
              (__int64 *)v17,
              &v14,
              (__int64 *)va,
              (__int64 *)va2,
              (__int64 *)va1,
              v15);
      v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_505a8942f2d525dd488b6e92becd0c96_>(v12, v11);
      lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_(v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  return (unsigned int)v8;
}
