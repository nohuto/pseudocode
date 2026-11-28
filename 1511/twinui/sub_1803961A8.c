/*
 * XREFs of sub_1803961A8 @ 0x1803961A8
 * Callers:
 *     sub_1803957C0 @ 0x1803957C0 (sub_1803957C0.c)
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180396170 @ 0x180396170 (sub_180396170.c)
 *     sub_180548CCC @ 0x180548CCC (sub_180548CCC.c)
 */

__int64 __fastcall sub_1803961A8(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  float v6; // xmm0_4
  unsigned int v7; // edi
  DirectUI::DUIXmlParser *v8; // rax
  float v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+40h] [rbp+18h] BYREF

  v5 = sub_180396170((unsigned int *)(a1 + 32));
  if ( v5 >= 0 && a2 != 6 )
  {
    v6 = *(float *)(a1 + 56);
    if ( v6 == 0.0 )
      v7 = sub_18004C034(v4, 0);
    else
      v7 = (int)(float)((float)(v6 * 100.0) + 0.5);
    v8 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(v8, &v10) || (int)(float)((float)(v10 * 100.0) + 0.5) != v7 )
      return (unsigned int)sub_180548CCC(&stru_18075D7B0, v7, &v11);
  }
  return (unsigned int)v5;
}
