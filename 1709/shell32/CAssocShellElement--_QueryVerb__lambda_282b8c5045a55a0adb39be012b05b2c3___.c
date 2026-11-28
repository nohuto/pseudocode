/*
 * XREFs of CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180012000 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3AF0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3C40 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180193530 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F70D0 (-QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F7160 (-QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F71C0 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800A4A70 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
        CAssocShellElement *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        PCWSTR **a4)
{
  __int64 (__fastcall *v6)(CAssocShellElement *, unsigned __int16 *, struct IAssociationElement **); // rax
  int VerbDelegate; // eax
  unsigned int v8; // ebx
  PCWSTR *v9; // r9
  __int64 (__fastcall *v10)(__int64, unsigned int, const WCHAR *, PCWSTR *); // rax
  unsigned int String; // eax
  struct IAssociationElement *v13; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(__int64 (__fastcall **)(CAssocShellElement *, unsigned __int16 *, struct IAssociationElement **))(*(_QWORD *)a1 + 96LL);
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
