/*
 * XREFs of SHCreateFilter @ 0x18014DEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 SHCreateFilter()
{
  return CFilterCondition::s_CreateInstance();
}
