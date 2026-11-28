/*
 * XREFs of sub_1C000B5BC @ 0x1C000B5BC
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 *     sub_1C0016C48 @ 0x1C0016C48 (sub_1C0016C48.c)
 *     sub_1C001B594 @ 0x1C001B594 (sub_1C001B594.c)
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1C000B5BC(__int64 a1, ULONG_PTR a2, int a3)
{
  struct _KEVENT *v3; // rcx
  LONG result; // eax

  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  if ( a3 == 2 )
  {
    v3 = (struct _KEVENT *)(a2 + 104);
  }
  else
  {
    if ( a3 != 4 )
      return result;
    v3 = (struct _KEVENT *)(a2 + 128);
  }
  if ( v3 )
    return KeSetEvent(v3, 0, 0);
  return result;
}
