/*
 * XREFs of ?_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CAKPEAX@Z @ 0x1805104D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x1805100FC (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CHomeGroupUserTileHelper::_s_SyncRetrieveUserTileData(LPVOID a1)
{
  *((_DWORD *)a1 + 2) = CHomeGroupUserTileHelper::_s_GetUserTileData(
                          *(LPCWCH *)a1,
                          (unsigned __int8 **)a1 + 2,
                          (unsigned int *)a1 + 6);
  return 0LL;
}
