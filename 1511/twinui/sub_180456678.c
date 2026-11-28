/*
 * XREFs of sub_180456678 @ 0x180456678
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 *     sub_18045FABC @ 0x18045FABC (sub_18045FABC.c)
 *     sub_180460614 @ 0x180460614 (sub_180460614.c)
 *     sub_1804616D0 @ 0x1804616D0 (sub_1804616D0.c)
 *     sub_1804691C0 @ 0x1804691C0 (sub_1804691C0.c)
 *     sub_18046B950 @ 0x18046B950 (sub_18046B950.c)
 *     sub_18046BAA0 @ 0x18046BAA0 (sub_18046BAA0.c)
 *     sub_18046C190 @ 0x18046C190 (sub_18046C190.c)
 *     sub_18046C6F0 @ 0x18046C6F0 (sub_18046C6F0.c)
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046E5F4 @ 0x18046E5F4 (sub_18046E5F4.c)
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 *     sub_18046F2EC @ 0x18046F2EC (sub_18046F2EC.c)
 *     sub_18046F6D8 @ 0x18046F6D8 (sub_18046F6D8.c)
 *     sub_1804705A4 @ 0x1804705A4 (sub_1804705A4.c)
 *     sub_180470720 @ 0x180470720 (sub_180470720.c)
 *     sub_180471160 @ 0x180471160 (sub_180471160.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180456678(char a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( (a1 & 1) == 0 || (a1 & 0x10) != 0 )
    return 0LL;
  return result;
}
