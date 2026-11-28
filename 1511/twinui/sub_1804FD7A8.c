/*
 * XREFs of sub_1804FD7A8 @ 0x1804FD7A8
 * Callers:
 *     sub_1804FD94C @ 0x1804FD94C (sub_1804FD94C.c)
 * Callees:
 *     sub_1804FD7F4 @ 0x1804FD7F4 (sub_1804FD7F4.c)
 */

__int64 __fastcall sub_1804FD7A8(__int64 a1)
{
  try
  {
    sub_1804FD7F4(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
