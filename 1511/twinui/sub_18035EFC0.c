/*
 * XREFs of sub_18035EFC0 @ 0x18035EFC0
 * Callers:
 *     sub_18035DFB0 @ 0x18035DFB0 (sub_18035DFB0.c)
 *     sub_18035E390 @ 0x18035E390 (sub_18035E390.c)
 * Callees:
 *     sub_180356E0C @ 0x180356E0C (sub_180356E0C.c)
 *     sub_18035C550 @ 0x18035C550 (sub_18035C550.c)
 *     sub_18035F014 @ 0x18035F014 (sub_18035F014.c)
 */

__int64 __fastcall sub_18035EFC0(__int64 a1, __int64 a2)
{
  __int64 ElementDataEntry; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax

  sub_18035F014();
  ElementDataEntry = GetElementDataEntry(a2);
  if ( !ElementDataEntry || (result = sub_18035C550(ElementDataEntry), (int)result < 0) )
  {
    if ( sub_180356E0C(v5, v4) )
      return LogoffWindowsDialog(0LL);
    else
      return DisconnectWindowsDialog(0LL);
  }
  return result;
}
