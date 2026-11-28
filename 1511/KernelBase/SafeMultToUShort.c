/*
 * XREFs of SafeMultToUShort @ 0x18005D044
 * Callers:
 *     VerLanguageNameA @ 0x18005CF70 (VerLanguageNameA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeMultToUShort(unsigned int a1, __int64 a2, _WORD *a3)
{
  unsigned __int64 v3; // rax

  v3 = 2LL * a1;
  if ( v3 <= 0xFFFFFFFF )
  {
    if ( (unsigned int)v3 <= 0xFFFF )
    {
      *a3 = v3;
      return 0LL;
    }
    *a3 = -1;
  }
  return 2147942934LL;
}
