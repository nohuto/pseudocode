/*
 * XREFs of sub_180101BA8 @ 0x180101BA8
 * Callers:
 *     sub_180101AE0 @ 0x180101AE0 (sub_180101AE0.c)
 *     sub_180101BFC @ 0x180101BFC (sub_180101BFC.c)
 *     sub_1801E3C60 @ 0x1801E3C60 (sub_1801E3C60.c)
 *     sub_1803D5668 @ 0x1803D5668 (sub_1803D5668.c)
 *     sub_1803D56AC @ 0x1803D56AC (sub_1803D56AC.c)
 *     sub_1803D56E0 @ 0x1803D56E0 (sub_1803D56E0.c)
 *     sub_1803D67B0 @ 0x1803D67B0 (sub_1803D67B0.c)
 *     sub_1803D90E0 @ 0x1803D90E0 (sub_1803D90E0.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_180117150 @ 0x180117150 (sub_180117150.c)
 */

__int64 __fastcall sub_180101BA8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180117150(v1);
  }
  return result;
}
