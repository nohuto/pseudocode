/*
 * XREFs of ?Reset@CEnumCategoryGUID@@UEAAJXZ @ 0x180183E40
 * Callers:
 *     ?Reset@CEnumerableObjectCollection@@W7EAAJXZ @ 0x180183890 (-Reset@CEnumerableObjectCollection@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::Reset(CEnumCategoryGUID *this)
{
  *((_DWORD *)this + 6) = 0;
  return 0LL;
}
