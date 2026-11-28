/*
 * XREFs of ?GetProviderType@CTypeAheadSearchHistoryProvider@@UEAAJPEAU_GUID@@@Z @ 0x1800D4D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider::GetProviderType(
        CTypeAheadSearchHistoryProvider *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)TOID_SearchHistoryResults;
  return result;
}
