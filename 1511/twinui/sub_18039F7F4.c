/*
 * XREFs of sub_18039F7F4 @ 0x18039F7F4
 * Callers:
 *     sub_18039B9D0 @ 0x18039B9D0 (sub_18039B9D0.c)
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 *     sub_18039FD6C @ 0x18039FD6C (sub_18039FD6C.c)
 *     sub_1803AEC70 @ 0x1803AEC70 (sub_1803AEC70.c)
 *     sub_1803B0208 @ 0x1803B0208 (sub_1803B0208.c)
 *     sub_1803B0D28 @ 0x1803B0D28 (sub_1803B0D28.c)
 *     sub_1803B3598 @ 0x1803B3598 (sub_1803B3598.c)
 *     sub_1803B46A8 @ 0x1803B46A8 (sub_1803B46A8.c)
 *     sub_1803B988C @ 0x1803B988C (sub_1803B988C.c)
 *     sub_1803C1790 @ 0x1803C1790 (sub_1803C1790.c)
 *     sub_1803C1B38 @ 0x1803C1B38 (sub_1803C1B38.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180548CCC @ 0x180548CCC (sub_180548CCC.c)
 */

int __fastcall sub_18039F7F4(
        unsigned int a1,
        const unsigned __int16 *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  struct DirectUI::Element **v6; // r14
  unsigned int *v8; // rdi
  DirectUI::DUIXmlParser *v11; // rax
  DirectUI::DUIXmlParser *v12; // rbx
  int result; // eax
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v6 = a6;
  v8 = a5;
  *a6 = 0LL;
  if ( v8 )
    *v8 = 0;
  v11 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  a6 = (struct DirectUI::Element **)v11;
  v12 = v11;
  if ( !v11 )
    return -2147418113;
  if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(v11, (float *)&v14)
    || (int)(float)((float)(*(float *)&v14 * 100.0) + 0.5) != a1 )
  {
    result = sub_180548CCC(&stru_18075D7B0, a1, &a6);
    if ( result < 0 )
      return result;
    v12 = (DirectUI::DUIXmlParser *)a6;
  }
  return DirectUI::DUIXmlParser::CreateElement(v12, a2, 0LL, a4, v8, v6);
}
