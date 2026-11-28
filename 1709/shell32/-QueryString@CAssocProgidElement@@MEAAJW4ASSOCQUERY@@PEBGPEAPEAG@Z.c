/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3AF0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A0170 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1800BABF0 (-GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x1800BAF34 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18000ABF0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180086470 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3C40 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x1800A4824 (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801F5D60 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryString(__int64 a1, unsigned int a2, __int64 a3, WCHAR *a4)
{
  const WCHAR *v8; // rsi
  int v9; // eax
  int ContactServiceDisplayNameForContractId; // ebx
  __int64 v12; // rcx
  HRESULT v13; // eax
  __int64 *v14; // rcx
  bool v15; // sf
  __int64 v16; // rax
  const unsigned __int16 *v17; // rcx
  PCWSTR v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  __int64 v23; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  __int64 v26; // [rsp+70h] [rbp-10h]

  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 192) )
    goto LABEL_2;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v12 = *(_QWORD *)(a1 + 192);
  v19 = -1LL;
  v20 = -1LL;
  v13 = QueryValueMuiString(v12, 1507328, 0LL, (__int64)L"FriendlyTypeName", &v18);
  v14 = *(__int64 **)(a1 + 192);
  v15 = v13 < 0;
  v16 = *v14;
  if ( v15 )
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, WCHAR *))(v16 + 32))(
                                               v14,
                                               0LL,
                                               0LL,
                                               a4);
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v16 + 56))(v14, 0LL, L"Action Protocol") < 0 )
      goto LABEL_19;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v17 = *(const unsigned __int16 **)(a1 + 40);
    v25 = -1LL;
    v26 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(v17, &v24);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v21,
                                                 L"%s %s",
                                                 v18,
                                                 v24);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        *(_QWORD *)a4 = v21;
        v21 = 0LL;
        v23 = 0LL;
        v22 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_19:
      ContactServiceDisplayNameForContractId = 0;
      *(_QWORD *)a4 = v18;
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    v8 = (const WCHAR *)(a1 - 8);
    if ( (a2 & 0x2000000) != 0 )
    {
      v18 = a4;
      v9 = CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(v8, a2, a3, &v18);
    }
    else
    {
      *(_QWORD *)a4 = 0LL;
      v18 = v8;
      v19 = (__int64)a4;
      v9 = CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(v8, 327680LL, a2, a3, &v18);
    }
    ContactServiceDisplayNameForContractId = v9;
    if ( v9 < 0 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(v8, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
