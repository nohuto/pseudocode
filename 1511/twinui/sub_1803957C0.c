/*
 * XREFs of sub_1803957C0 @ 0x1803957C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_18039536C @ 0x18039536C (sub_18039536C.c)
 *     sub_1803961A8 @ 0x1803961A8 (sub_1803961A8.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_180397E2C @ 0x180397E2C (sub_180397E2C.c)
 *     sub_180397F6C @ 0x180397F6C (sub_180397F6C.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

__int64 __fastcall sub_1803957C0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7)
{
  unsigned int v7; // esi
  int v11; // ebx
  DirectUI::DUIXmlParser *v12; // rax
  __int64 v13; // rdx
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16[4]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  v7 = a6;
  v11 = sub_1803961A8(a1 - 16, a6);
  if ( v11 >= 0 )
  {
    v12 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    v11 = DirectUI::DUIXmlParser::CreateElement(v12, L"AppListTile", 0LL, 0LL, &v17, &v15);
    if ( v11 >= 0 )
    {
      v11 = sub_18039536C((__int64)v15, v16);
      if ( v11 < 0
        || (sub_180397F6C(v16[0], v7), v11 = sub_1803970B4(v16[0], 0LL, 0LL), v11 < 0)
        || (v11 = sub_180548884(v16[0], L"DisplayName", a2, a3), v11 < 0)
        || (sub_180548A58(v15, DirectUI::Element::AccNameProp, a2, a3),
            LOBYTE(v13) = v7 - 6 <= 1,
            v11 = sub_180397E2C(v16[0], v13, a4, a5),
            v11 < 0) )
      {
        DirectUI::Element::Destroy(v15, 0);
      }
      else
      {
        DirectUI::Element::EndDefer(v15, v17);
        *a7 = v15;
      }
    }
  }
  return (unsigned int)v11;
}
