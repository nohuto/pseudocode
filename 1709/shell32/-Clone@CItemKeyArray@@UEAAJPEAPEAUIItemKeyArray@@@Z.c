/*
 * XREFs of ?Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z @ 0x18024A360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemKeyArray::Clone(CItemKeyArray *this, struct IItemKeyArray **a2)
{
  return CreateItemKeyArray((char *)this + 24, 0LL, a2);
}
