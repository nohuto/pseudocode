/*
 * XREFs of ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x180033BFC
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033770 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC70 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800815A0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800DEB60 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18024EB30 (-QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18024EBD0 (-QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180033CC0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellElement::_QueryVerb<_lambda_0ab7c682af32e8853465221c815f484f_>(
        CAssocShellElement *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  __int64 (__fastcall *v6)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **); // rsi
  int VerbDelegate; // eax
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(struct IAssociationElement *, _QWORD, _QWORD, _QWORD); // rdi
  unsigned int String; // eax
  struct IAssociationElement *v12; // [rsp+20h] [rbp-38h] BYREF

  v6 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **))(*(_QWORD *)a1 + 96LL);
  if ( v6 == CAssocShellElement::_GetVerbDelegate )
    VerbDelegate = CAssocShellElement::_GetVerbDelegate(a1, a3, &v12);
  else
    VerbDelegate = v6(a1, a3, &v12);
  v8 = VerbDelegate;
  if ( VerbDelegate >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL);
    if ( (char *)v9 == (char *)CAssocShellVerbElement::QueryString )
      String = CAssocShellVerbElement::QueryString(v12, a2, 0LL, *a4);
    else
      String = v9(v12, a2, 0LL, *a4);
    v8 = String;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v8;
}
