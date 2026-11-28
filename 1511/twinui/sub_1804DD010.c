/*
 * XREFs of sub_1804DD010 @ 0x1804DD010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DCAB4 @ 0x1804DCAB4 (sub_1804DCAB4.c)
 */

unsigned int __fastcall sub_1804DD010(__int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)sub_1804DCAB4((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
