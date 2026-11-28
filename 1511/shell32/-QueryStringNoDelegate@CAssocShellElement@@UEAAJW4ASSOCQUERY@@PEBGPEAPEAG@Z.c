/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800340D0
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033AC0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18024EC30 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_150405e11e90d6b0af054961130acbf5_@@@Z @ 0x18007FA20 (--$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, unsigned int a2, __int64 a3, LPWSTR *a4)
{
  int Source; // edx
  const WCHAR *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rcx
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v12[1] = a4;
  v12[0] = a1;
  Source = CAssocElement::_QuerySourceAny<_lambda_150405e11e90d6b0af054961130acbf5_>(a1, 327680LL, a2, a3, v12);
  if ( Source < 0 && a2 == 33619996 && (unsigned int)IsFileExtension(*(const unsigned __int16 **)(a1 + 40)) )
  {
    if ( !StrCmpICW(v9, L".htm") || (v10 = StrCmpICW(*(LPCWSTR *)(a1 + 40), L".html"), v11 = L"file:", !v10) )
      v11 = L"file:http:https:";
    return (unsigned int)SHStrDupW(v11, a4);
  }
  return (unsigned int)Source;
}
