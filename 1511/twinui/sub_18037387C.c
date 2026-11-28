/*
 * XREFs of sub_18037387C @ 0x18037387C
 * Callers:
 *     sub_18036DE40 @ 0x18036DE40 (sub_18036DE40.c)
 *     sub_18036DF30 @ 0x18036DF30 (sub_18036DF30.c)
 *     sub_18036E020 @ 0x18036E020 (sub_18036E020.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18037387C(int a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  result = 0LL;
  v2 = a1 - 80;
  if ( !v2 )
    return 256LL;
  v3 = v2 - 20;
  if ( !v3 )
    return 512LL;
  v4 = v3 - 40;
  if ( !v4 )
    return 1024LL;
  if ( v4 == 40 )
    return 2048LL;
  return result;
}
