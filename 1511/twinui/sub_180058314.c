/*
 * XREFs of sub_180058314 @ 0x180058314
 * Callers:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180548CCC @ 0x180548CCC (sub_180548CCC.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_180058314(__int64 a1)
{
  DWORD v1; // ecx

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == -1 )
    return 0LL;
  else
    return TlsGetValue(v1);
}
