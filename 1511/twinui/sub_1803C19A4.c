/*
 * XREFs of sub_1803C19A4 @ 0x1803C19A4
 * Callers:
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_1803C19A4(DirectUI::Element **a1, _QWORD *a2)
{
  DirectUI::Element *v3; // rcx
  const unsigned __int16 *ContentString; // rax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  struct DirectUI::Value *v11; // [rsp+50h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ContentString = DirectUI::Element::GetContentString(v3, &v11);
  v5 = sub_1800C58B0((__int64)&v8, (__int64)ContentString, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v6 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v6;
  }
  sub_1800C57DC((__int64)&v8);
  sub_18021A9A4(&v11);
  return (unsigned int)v5;
}
