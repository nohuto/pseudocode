/*
 * XREFs of ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180107B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CNetFolder::Initialize(CNetFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return CNetFolder::InitializeEx(this, 0LL, a2, 0LL);
}
