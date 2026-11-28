/*
 * XREFs of ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F71C0
 * Callers:
 *     <none>
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 */

int __fastcall CAssocStarElement::QueryString(__int64 a1, unsigned int a2, unsigned __int16 *a3, unsigned __int16 **a4)
{
  PCWSTR *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return _GetFileTypeName(*(unsigned __int16 **)(a1 + 40), a4);
  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryString(a1, a2, (__int64)a3, a4);
  v5 = (PCWSTR *)a4;
  return CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
           (CAssocShellElement *)(a1 - 8),
           a2,
           a3,
           &v5);
}
