/*
 * XREFs of ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x180193A98
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18005279C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(
        const unsigned __int16 *a1,
        __int16 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( v3 )
  {
    while ( a1[v3] != a2 )
    {
      if ( !--v3 )
        return (const unsigned __int16 *)v2;
    }
    return &a1[v3 + 1];
  }
  return (const unsigned __int16 *)v2;
}
