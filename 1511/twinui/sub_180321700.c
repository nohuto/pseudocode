/*
 * XREFs of sub_180321700 @ 0x180321700
 * Callers:
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803399E8 @ 0x1803399E8 (sub_1803399E8.c)
 *     sub_18033A108 @ 0x18033A108 (sub_18033A108.c)
 */

__int64 __fastcall sub_180321700(__int64 a1, __int128 *a2, __int64 a3)
{
  int v5; // edi
  DirectUI::Value *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD *Children; // rax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF
  DirectUI::Value *v12; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 624) = 0LL;
  v5 = sub_1803399E8(a1, a2, a3, &v12);
  if ( v5 < 0 )
  {
    DirectUI::Element::Destroy(v12, 0);
  }
  else
  {
    v6 = v12;
    DirectUI::TouchButton::SetHandleEnter(v12, 1);
    *(_QWORD *)(a1 + 624) = v6;
  }
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 624);
    v11 = *a2;
    sub_18033A108(v7, &v11);
    v8 = *(_QWORD *)(a1 + 304);
    v12 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v8, &v12);
    DirectUI::Element::Insert(
      *(DirectUI::Element **)(a1 + 304),
      *(struct DirectUI::Element **)(a1 + 624),
      *Children & 0xFFFFFFF);
    sub_18021A9A4(&v12);
  }
  return (unsigned int)v5;
}
