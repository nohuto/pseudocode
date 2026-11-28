/*
 * XREFs of sub_180478FE4 @ 0x180478FE4
 * Callers:
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 *     sub_18047D738 @ 0x18047D738 (sub_18047D738.c)
 *     sub_18047D9F4 @ 0x18047D9F4 (sub_18047D9F4.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_180554A24 @ 0x180554A24 (sub_180554A24.c)
 *     sub_180556368 @ 0x180556368 (sub_180556368.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180478FE4(HSTRING *string)
{
  if ( WindowsCreateStringReference(&word_1806232CC, 1u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
