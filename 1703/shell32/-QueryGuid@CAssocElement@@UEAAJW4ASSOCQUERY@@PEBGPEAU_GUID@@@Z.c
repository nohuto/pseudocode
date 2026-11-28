/*
 * XREFs of ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800077A0
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1801F5A40 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1801F5AC0 (-QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     CAssocElement::_QuerySourceAny__lambda_4423ceda96ae14e8b81d58756a84f2af___ @ 0x1800074B4 (CAssocElement--_QuerySourceAny__lambda_4423ceda96ae14e8b81d58756a84f2af___.c)
 */

__int64 __fastcall CAssocElement::QueryGuid(__int64 a1, unsigned int a2, const WCHAR *a3, GUID *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v5[1] = a4;
  *a4 = GUID_NULL;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny__lambda_4423ceda96ae14e8b81d58756a84f2af___(
           (CAssocShellVerbElement *)(a1 - 8),
           4456448,
           a2,
           a3,
           v5);
}
