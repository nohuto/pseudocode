/*
 * XREFs of sub_180396034 @ 0x180396034
 * Callers:
 *     sub_1803959B0 @ 0x1803959B0 (sub_1803959B0.c)
 *     sub_180395C40 @ 0x180395C40 (sub_180395C40.c)
 *     sub_180395EE4 @ 0x180395EE4 (sub_180395EE4.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_1800CB9E0 @ 0x1800CB9E0 (sub_1800CB9E0.c)
 *     sub_18039536C @ 0x18039536C (sub_18039536C.c)
 *     sub_1803961A8 @ 0x1803961A8 (sub_1803961A8.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_180397F14 @ 0x180397F14 (sub_180397F14.c)
 *     sub_180397F6C @ 0x180397F6C (sub_180397F6C.c)
 */

__int64 __fastcall sub_180396034(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r8
  DirectUI::DUIXmlParser *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rsi
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+38h] [rbp-20h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v11 = sub_1803961A8(a1, a4);
  if ( v11 >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 48) )
      v11 = sub_1800CB9E0((__int64)&xmmword_1805EE448, v10, v12, (_QWORD *)(a1 + 48));
    if ( v11 >= 0 )
    {
      v13 = (DirectUI::DUIXmlParser *)sub_1800580E8();
      v11 = DirectUI::DUIXmlParser::CreateElement(v13, L"AppListTile", 0LL, 0LL, (unsigned int *)&a5, &v17);
      if ( v11 >= 0 )
      {
        v11 = sub_18039536C((__int64)v17, v18);
        if ( v11 < 0
          || (v14 = a4,
              v15 = v18[0],
              sub_180397F6C(v18[0], v14),
              v11 = sub_180397F14(v15, *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL)),
              v11 < 0)
          || (v11 = sub_1803970B4(v15, a2, a3), v11 < 0) )
        {
          DirectUI::Element::Destroy(v17, 0);
        }
        else
        {
          DirectUI::Element::EndDefer(v17, (unsigned int)a5);
          *v5 = v17;
        }
      }
    }
  }
  return (unsigned int)v11;
}
