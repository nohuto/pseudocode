/*
 * XREFs of ?GetProviderType@CMockLocalProvider@@UEAAJPEAU_GUID@@@Z @ 0x1801834F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMockLocalProvider::GetProviderType(CMockLocalProvider *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)TOID_LocalResults;
  return result;
}
