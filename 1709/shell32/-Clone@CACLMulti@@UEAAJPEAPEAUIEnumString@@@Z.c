/*
 * XREFs of ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z @ 0x180317A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::Clone(CACLMulti *this, struct IEnumString **a2)
{
  return CACLMulti_Create(a2, this);
}
