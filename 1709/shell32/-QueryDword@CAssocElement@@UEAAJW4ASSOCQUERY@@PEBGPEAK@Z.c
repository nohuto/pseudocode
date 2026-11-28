/*
 * XREFs of ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x1800097A0
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x1801F6E60 (-QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     CAssocElement::_QuerySourceAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___ @ 0x180009A08 (CAssocElement--_QuerySourceAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___.c)
 */

__int64 __fastcall CAssocElement::QueryDword(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___(a1 - 8, 786432LL, a2, a3, v5);
}
