/*
 * XREFs of ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1803AC470
 * Callers:
 *     <none>
 * Callees:
 *     CAssocArray::_QueryAllElements__lambda_0ad978ee0b657b29c9332a702085a2f5___ @ 0x1803AB484 (CAssocArray--_QueryAllElements__lambda_0ad978ee0b657b29c9332a702085a2f5___.c)
 */

__int64 __fastcall CAssocArray::QueryString(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = a4;
  return CAssocArray::_QueryAllElements__lambda_0ad978ee0b657b29c9332a702085a2f5___(a1, a2, a3, &v5);
}
