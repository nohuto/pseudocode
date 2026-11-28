/*
 * XREFs of sub_18046B0A0 @ 0x18046B0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180166880 @ 0x180166880 (sub_180166880.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180468C68 @ 0x180468C68 (sub_180468C68.c)
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 *     sub_1804708F4 @ 0x1804708F4 (sub_1804708F4.c)
 *     sub_180470AA4 @ 0x180470AA4 (sub_180470AA4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046B0A0(_QWORD *a1, DirectUI::Element *a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  unsigned __int16 ID; // bx
  __int64 result; // rax
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  sub_18046B1C0((_DWORD)a1, (_DWORD)a2, a3, a4, a5, a6);
  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ContentProp)
    && (ID = DirectUI::Element::GetID(a2), ID == (unsigned __int16)StrToID(L"ItemName")) )
  {
    sub_180468C68((__int64)(a1 + 1), &v14);
    if ( v14 )
      sub_180166880();
    sub_180008184(&v14);
    return sub_1804708F4(a1 - 2);
  }
  else
  {
    result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp);
    if ( (_BYTE)result
      && (a2 == (DirectUI::Element *)a1[93] || a2 == (DirectUI::Element *)a1[85] || a2 == (DirectUI::Element *)a1[89]) )
    {
      v12 = sub_18046E480(a1);
      LOBYTE(v13) = 1;
      return sub_180470AA4(a1 - 2, v12, v13);
    }
  }
  return result;
}
