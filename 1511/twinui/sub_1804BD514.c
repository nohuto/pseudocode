/*
 * XREFs of sub_1804BD514 @ 0x1804BD514
 * Callers:
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 * Callees:
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 */

char __fastcall sub_1804BD514(__int64 a1)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( a1 )
  {
    sub_180580558(a1, &v3);
    if ( v3 )
      return 1;
  }
  if ( IsDebuggerPresent() )
    return 1;
  return v1;
}
