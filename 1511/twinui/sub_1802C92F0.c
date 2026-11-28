/*
 * XREFs of sub_1802C92F0 @ 0x1802C92F0
 * Callers:
 *     sub_1802CA650 @ 0x1802CA650 (sub_1802CA650.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 *     sub_18032A998 @ 0x18032A998 (sub_18032A998.c)
 *     sub_18034765C @ 0x18034765C (sub_18034765C.c)
 *     sub_18034EB18 @ 0x18034EB18 (sub_18034EB18.c)
 *     sub_18034FB10 @ 0x18034FB10 (sub_18034FB10.c)
 *     sub_18034FBF0 @ 0x18034FBF0 (sub_18034FBF0.c)
 *     sub_180351130 @ 0x180351130 (sub_180351130.c)
 *     sub_180351394 @ 0x180351394 (sub_180351394.c)
 *     sub_1803516A4 @ 0x1803516A4 (sub_1803516A4.c)
 *     sub_18035250C @ 0x18035250C (sub_18035250C.c)
 *     sub_1803527BC @ 0x1803527BC (sub_1803527BC.c)
 *     sub_18035285C @ 0x18035285C (sub_18035285C.c)
 *     sub_1803A0F44 @ 0x1803A0F44 (sub_1803A0F44.c)
 *     sub_1803A3530 @ 0x1803A3530 (sub_1803A3530.c)
 *     sub_1803ACE60 @ 0x1803ACE60 (sub_1803ACE60.c)
 *     sub_180520B48 @ 0x180520B48 (sub_180520B48.c)
 *     sub_18057DB08 @ 0x18057DB08 (sub_18057DB08.c)
 *     sub_1805A6130 @ 0x1805A6130 (sub_1805A6130.c)
 * Callees:
 *     sub_1802C9338 @ 0x1802C9338 (sub_1802C9338.c)
 */

int __fastcall sub_1802C92F0(__int64 a1, __int64 a2)
{
  int result; // eax
  struct DirectUI::InvokeHelper *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = DirectUI::InvokeManager::GetInvokeHelper(&v5);
  if ( result >= 0 )
    return sub_1802C9338(a1, v5, a2);
  return result;
}
