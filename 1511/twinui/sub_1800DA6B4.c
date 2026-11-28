/*
 * XREFs of sub_1800DA6B4 @ 0x1800DA6B4
 * Callers:
 *     sub_18002C2F0 @ 0x18002C2F0 (sub_18002C2F0.c)
 *     sub_1800373D0 @ 0x1800373D0 (sub_1800373D0.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006B330 @ 0x18006B330 (sub_18006B330.c)
 *     sub_1803139A0 @ 0x1803139A0 (sub_1803139A0.c)
 *     sub_180337104 @ 0x180337104 (sub_180337104.c)
 *     sub_180342010 @ 0x180342010 (sub_180342010.c)
 *     sub_180346BB4 @ 0x180346BB4 (sub_180346BB4.c)
 *     sub_180346C80 @ 0x180346C80 (sub_180346C80.c)
 *     sub_180347894 @ 0x180347894 (sub_180347894.c)
 *     sub_1803A3650 @ 0x1803A3650 (sub_1803A3650.c)
 *     sub_1803EF300 @ 0x1803EF300 (sub_1803EF300.c)
 *     sub_1803F2ED0 @ 0x1803F2ED0 (sub_1803F2ED0.c)
 *     sub_1803FB5E4 @ 0x1803FB5E4 (sub_1803FB5E4.c)
 *     sub_1803FD660 @ 0x1803FD660 (sub_1803FD660.c)
 *     sub_1804E8B60 @ 0x1804E8B60 (sub_1804E8B60.c)
 *     sub_18050F140 @ 0x18050F140 (sub_18050F140.c)
 *     sub_180515530 @ 0x180515530 (sub_180515530.c)
 *     sub_180515BE0 @ 0x180515BE0 (sub_180515BE0.c)
 *     sub_180517FB0 @ 0x180517FB0 (sub_180517FB0.c)
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_180532B38 @ 0x180532B38 (sub_180532B38.c)
 *     sub_180532E70 @ 0x180532E70 (sub_180532E70.c)
 *     sub_180532F90 @ 0x180532F90 (sub_180532F90.c)
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 *     sub_18053342C @ 0x18053342C (sub_18053342C.c)
 *     sub_180537830 @ 0x180537830 (sub_180537830.c)
 *     sub_180538900 @ 0x180538900 (sub_180538900.c)
 *     sub_1805C0BE0 @ 0x1805C0BE0 (sub_1805C0BE0.c)
 *     sub_1805C8548 @ 0x1805C8548 (sub_1805C8548.c)
 *     sub_1805C8E54 @ 0x1805C8E54 (sub_1805C8E54.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800DA6B4(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( *a2 >= *a1 && *a2 < a1[2] )
  {
    v2 = a2[1];
    if ( v2 >= a1[1] && v2 < a1[3] )
      return 1;
  }
  return result;
}
