/*
 * XREFs of sub_1803E327C @ 0x1803E327C
 * Callers:
 *     sub_180022B50 @ 0x180022B50 (sub_180022B50.c)
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_1803E1380 @ 0x1803E1380 (sub_1803E1380.c)
 *     sub_1803E1660 @ 0x1803E1660 (sub_1803E1660.c)
 *     sub_1803E1720 @ 0x1803E1720 (sub_1803E1720.c)
 *     sub_1803E2FD0 @ 0x1803E2FD0 (sub_1803E2FD0.c)
 *     sub_1803E384C @ 0x1803E384C (sub_1803E384C.c)
 *     sub_1803E3D80 @ 0x1803E3D80 (sub_1803E3D80.c)
 *     sub_1803E3F68 @ 0x1803E3F68 (sub_1803E3F68.c)
 *     sub_1803E40C4 @ 0x1803E40C4 (sub_1803E40C4.c)
 *     sub_1803E41C4 @ 0x1803E41C4 (sub_1803E41C4.c)
 *     sub_1803E4410 @ 0x1803E4410 (sub_1803E4410.c)
 * Callees:
 *     sub_1803E3300 @ 0x1803E3300 (sub_1803E3300.c)
 */

unsigned __int64 __fastcall sub_1803E327C(__int64 a1)
{
  unsigned __int64 result; // rax

  while ( 1 )
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216))
                                                  * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    if ( !((*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216)) / 24LL) )
      break;
    sub_1803E3300(
      a1,
      ((unsigned __int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216))
                                            * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63)
    + ((__int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216))
                                   * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2)
    - 1);
  }
  *(_DWORD *)(a1 + 240) = 0;
  return result;
}
