/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D4240
 * Callers:
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18004031C (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A85A0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18007CBD4 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x1800D3AE0 (--$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D442C (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x1800D6574 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1802AC160 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  PCWSTR *v8; // rsi
  int v9; // eax
  int ContactServiceDisplayNameForContractId; // ebx
  __int64 v12; // rcx
  HRESULT ValueMuiString; // eax
  __int64 *v14; // rcx
  bool v15; // sf
  __int64 v16; // rax
  const unsigned __int16 *v17; // rcx
  PCWSTR *v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-40h]
  const WCHAR *v21; // [rsp+48h] [rbp-38h] BYREF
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  v12 = *(_QWORD *)(a1 + 192);
  v19 = -1LL;
  v20 = -1LL;
  ValueMuiString = QueryValueMuiString(v12, 1507328, 0LL, (__int64)L"FriendlyTypeName", (PCWSTR *)&v18);
  v14 = *(__int64 **)(a1 + 192);
  v15 = ValueMuiString < 0;
  v16 = *v14;
  if ( v15 )
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, PCWSTR *))(v16 + 32))(
                                               v14,
                                               0LL,
                                               0LL,
                                               a4);
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v16 + 56))(v14, 0LL, L"Action Protocol") < 0 )
      goto LABEL_14;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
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
                                                 &v21,
                                                 L"%s %s",
                                                 v18,
                                                 v24);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        *a4 = v21;
        v21 = 0LL;
        v23 = 0LL;
        v22 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_14:
      ContactServiceDisplayNameForContractId = 0;
      *a4 = (PCWSTR)v18;
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    v8 = (PCWSTR *)(a1 - 8);
    if ( (a2 & 0x2000000) != 0 )
    {
      v18 = a4;
      v9 = CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>(v8, a2, a3, &v18);
    }
    else
    {
      *a4 = 0LL;
      v18 = v8;
      v19 = (__int64)a4;
      v9 = CAssocElement::_QuerySourceAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
             (CAssocShellElement *)v8,
             327680,
             a2,
             a3,
             &v18);
    }
    ContactServiceDisplayNameForContractId = v9;
    if ( v9 < 0 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(v8, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
