/*
 * XREFs of ?HandleActivation@CRealmActivationHistory@@UEAAJW4ZBID@@W4WindowType@@@Z @ 0x180181550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRealmActivationHistory::HandleActivation(__int64 a1, int a2, int a3)
{
  if ( *(_DWORD *)(a1 + 12LL * a2 + 64) )
  {
    if ( a3 == 2 )
      a2 = 8;
    GetSystemTimeAsFileTime((LPFILETIME)(a1 + 12LL * a2 + 68));
  }
  return 0LL;
}
