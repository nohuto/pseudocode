/*
 * XREFs of ?GetClassID@CCommandStoreShimBase@@UEAAJPEAU_GUID@@@Z @ 0x1801B27A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::GetClassID(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[2];
  return result;
}
