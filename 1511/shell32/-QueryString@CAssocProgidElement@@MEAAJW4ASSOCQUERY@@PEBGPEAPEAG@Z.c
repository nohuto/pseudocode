/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC70
 * Callers:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180039224 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x18007E180 (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800AE2D0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800DF788 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x180033BFC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ??$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_150405e11e90d6b0af054961130acbf5_@@@Z @ 0x18007FA20 (--$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FE04 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800CFC60 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180591DB0 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryString(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  CAssocShellElement *v8; // r14
  int Source; // eax
  int ContactServiceDisplayNameForContractId; // ebx
  __int64 v12; // rcx
  bool v13; // sf
  __int64 v14; // rax
  const unsigned __int16 *v15; // rcx
  BOOL v16[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h]
  __int64 v18; // [rsp+40h] [rbp-29h]
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h]
  __int64 v21; // [rsp+58h] [rbp-11h]
  unsigned __int16 *v22; // [rsp+60h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h]
  __int64 v24; // [rsp+70h] [rbp+7h]

  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 176) )
    goto LABEL_2;
  *(_QWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
  v12 = *(_QWORD *)(a1 + 176);
  v17 = -1LL;
  v18 = -1LL;
  v13 = (int)QueryValueMuiString(v12, 1507328LL, 0LL, L"FriendlyTypeName", v16) < 0;
  v14 = **(_QWORD **)(a1 + 176);
  if ( v13 )
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(v14 + 32))(
                                               *(_QWORD *)(a1 + 176),
                                               0LL,
                                               0LL,
                                               a4);
  }
  else
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const wchar_t *))(v14 + 56))(
           *(_QWORD *)(a1 + 176),
           0LL,
           L"Action Protocol") < 0 )
      goto LABEL_14;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    v15 = *(const unsigned __int16 **)(a1 + 32);
    v23 = -1LL;
    v24 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(v15, &v22);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v19,
                                                 (__int64)L"%s %s",
                                                 *(_QWORD *)v16,
                                                 v22);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        *a4 = v19;
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_14:
      ContactServiceDisplayNameForContractId = 0;
      *a4 = *(_QWORD *)v16;
      *(_QWORD *)v16 = 0LL;
      v18 = 0LL;
      v17 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    v8 = (CAssocShellElement *)(a1 - 8);
    if ( (a2 & 0x2000000) != 0 )
    {
      *(_QWORD *)v16 = a4;
      Source = CAssocShellElement::_QueryVerb<_lambda_0ab7c682af32e8853465221c815f484f_>(v8, a2, a3, v16);
    }
    else
    {
      *a4 = 0LL;
      *(_QWORD *)v16 = v8;
      v17 = (__int64)a4;
      Source = CAssocElement::_QuerySourceAny<_lambda_150405e11e90d6b0af054961130acbf5_>(v8, 327680, a2, a3, v16);
    }
    ContactServiceDisplayNameForContractId = Source;
    if ( Source < 0 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(v8, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
