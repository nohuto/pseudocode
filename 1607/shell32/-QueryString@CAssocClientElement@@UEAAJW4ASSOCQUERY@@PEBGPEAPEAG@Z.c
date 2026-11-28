/*
 * XREFs of ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802AD2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D6BE0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocClientElement::QueryString(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        PCWSTR *a4)
{
  PCWSTR *v4; // rbx
  __int64 v5; // rdi
  __int64 result; // rax

  v4 = a4;
  v5 = a1;
  if ( a2 == 458753 )
  {
    result = CAssocShellElement::QueryString(a1, 0x70001u, a3, a4);
    if ( (int)result >= 0 )
      return result;
    a3 = L"open";
    a2 = 33619975;
    goto LABEL_7;
  }
  if ( a2 == 1507328 )
  {
    result = CAssocShellElement::QueryString(a1, 0x1170001u, L"LocalizedString", a4);
    if ( (int)result >= 0 )
      return result;
    a3 = 0LL;
    a2 = 17760256;
LABEL_7:
    a1 = v5;
    a4 = v4;
  }
  return CAssocShellElement::QueryString(a1, a2, a3, a4);
}
