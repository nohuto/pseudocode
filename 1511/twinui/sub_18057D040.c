/*
 * XREFs of sub_18057D040 @ 0x18057D040
 * Callers:
 *     sub_18031B784 @ 0x18031B784 (sub_18031B784.c)
 *     sub_18053EAE0 @ 0x18053EAE0 (sub_18053EAE0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18057D040(__int64 a1)
{
  int v2; // ebx
  int v3; // ebx
  _BOOL8 result; // rax

  v2 = abs32(*(_DWORD *)(a1 + 48));
  result = 1;
  if ( v2 <= GetSystemMetrics(68) )
  {
    v3 = abs32(*(_DWORD *)(a1 + 52));
    if ( v3 <= GetSystemMetrics(69) )
      return 0;
  }
  return result;
}
