/*
 * XREFs of ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x1800D6574
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A15A0 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D4240 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D6BE0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800D66E0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>(
        CAssocShellElement *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        PCWSTR **a4)
{
  __int64 (__fastcall *v6)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **); // rax
  int VerbDelegate; // eax
  unsigned int v8; // ebx
  PCWSTR *v9; // r9
  __int64 (__fastcall *v10)(__int64, unsigned int, const WCHAR *, PCWSTR *); // rax
  unsigned int String; // eax
  struct IAssociationElement *v13; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **))(*(_QWORD *)a1 + 96LL);
  if ( v6 == CAssocShellElement::_GetVerbDelegate )
    VerbDelegate = CAssocShellElement::_GetVerbDelegate(a1, a3, &v13);
  else
    VerbDelegate = v6(a1, a3, &v13);
  v8 = VerbDelegate;
  if ( VerbDelegate >= 0 )
  {
    v9 = *a4;
    v10 = *(__int64 (__fastcall **)(__int64, unsigned int, const WCHAR *, PCWSTR *))(*(_QWORD *)v13 + 24LL);
    if ( v10 == CAssocShellVerbElement::QueryString )
      String = CAssocShellVerbElement::QueryString((__int64)v13, a2, 0LL, v9);
    else
      String = v10((__int64)v13, a2, 0LL, v9);
    v8 = String;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v8;
}
