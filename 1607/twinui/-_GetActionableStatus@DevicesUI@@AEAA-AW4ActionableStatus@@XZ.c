/*
 * XREFs of ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1805B8594
 * Callers:
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B9E14 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805BA870 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesUI::_GetActionableStatus(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 688);
  result = 0LL;
  if ( !*(_BYTE *)(v1 + 1) || !*(_BYTE *)(v1 + 12) || !*(_DWORD *)(v1 + 4) )
    return 2 - (unsigned int)(*(_BYTE *)(v1 + 12) != 0);
  return result;
}
