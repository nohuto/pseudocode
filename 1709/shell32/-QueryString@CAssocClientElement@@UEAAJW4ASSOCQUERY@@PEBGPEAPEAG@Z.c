/*
 * XREFs of ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F70D0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A47A0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 */

__int64 __fastcall CAssocClientElement::QueryString(__int64 a1, unsigned int a2, unsigned __int16 *a3, PCWSTR *a4)
{
  PCWSTR *v4; // rdi
  __int64 v5; // rbx
  CAssocShellElement *v6; // rcx
  __int64 result; // rax
  PCWSTR *v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = a4;
  v5 = a1;
  if ( a2 != 458753 )
  {
    if ( a2 == 1507328 )
    {
      result = CAssocElement::QueryString(a1, 0x1170001u, (__int64)L"LocalizedString", a4);
      if ( (int)result >= 0 )
        return result;
      a4 = v4;
      a3 = 0LL;
      a2 = 17760256;
      a1 = v5;
    }
    else if ( (a2 & 0x2000000) != 0 )
    {
      v6 = (CAssocShellElement *)(a1 - 8);
      goto LABEL_10;
    }
    return CAssocElement::QueryString(a1, a2, (__int64)a3, a4);
  }
  result = CAssocElement::QueryString(a1, 0x70001u, (__int64)a3, a4);
  if ( (int)result >= 0 )
    return result;
  v6 = (CAssocShellElement *)(v5 - 8);
  a2 = 33619975;
  a3 = L"open";
LABEL_10:
  v8 = v4;
  return CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(v6, a2, a3, &v8);
}
