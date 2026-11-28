/*
 * XREFs of ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1802E12C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::Clone(CACLMulti *this, struct IEnumString **a2)
{
  return CACLMulti_Create(a2, this);
}
