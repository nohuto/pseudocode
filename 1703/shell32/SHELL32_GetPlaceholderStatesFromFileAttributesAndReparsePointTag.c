/*
 * XREFs of SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x1800A8B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(__int16 a1, int a2)
{
  bool v3; // dl
  unsigned int v4; // ecx
  __int64 result; // rax

  v3 = (a1 & 0x400) != 0 && a2 == -1879048166;
  v4 = !v3 ? 4 : 0;
  if ( !v3 || (a1 & 0x200) == 0 )
    v4 |= 2u;
  result = v4 | 1;
  if ( (a1 & 0x1000) != 0 )
    return v4;
  return result;
}
