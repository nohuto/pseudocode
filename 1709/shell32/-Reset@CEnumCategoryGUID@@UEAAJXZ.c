/*
 * XREFs of ?Reset@CEnumCategoryGUID@@UEAAJXZ @ 0x1800D43D0
 * Callers:
 *     ?Reset@CEnumerableObjectCollection@@W7EAAJXZ @ 0x180112C20 (-Reset@CEnumerableObjectCollection@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::Reset(CEnumCategoryGUID *this)
{
  *((_DWORD *)this + 6) = 0;
  return 0LL;
}
