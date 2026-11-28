/*
 * XREFs of SafeMultToUShort @ 0x18007BD0C
 * Callers:
 *     VerLanguageNameA @ 0x18007BC40 (VerLanguageNameA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeMultToUShort(unsigned int a1, __int64 a2, _WORD *a3)
{
  unsigned __int64 v3; // rax

  v3 = 2LL * a1;
  if ( v3 > 0xFFFFFFFF )
    return 2147942934LL;
  if ( (unsigned int)v3 > 0xFFFF )
    *a3 = -1;
  else
    *a3 = v3;
  return (unsigned int)v3 > 0xFFFF ? 0x80070216 : 0;
}
