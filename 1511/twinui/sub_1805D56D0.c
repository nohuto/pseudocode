/*
 * XREFs of sub_1805D56D0 @ 0x1805D56D0
 * Callers:
 *     sub_1805D0C48 @ 0x1805D0C48 (sub_1805D0C48.c)
 *     sub_1805D0E2C @ 0x1805D0E2C (sub_1805D0E2C.c)
 *     sub_1805D2988 @ 0x1805D2988 (sub_1805D2988.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1805D5F1C @ 0x1805D5F1C (sub_1805D5F1C.c)
 */

__int64 __fastcall sub_1805D56D0(__int64 *a1, const WCHAR *a2)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx
  _DWORD *Children; // rax
  _DWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rbp
  _DWORD *v9; // rdi
  DirectUI::Element *v10; // rdi
  DirectUI::Value *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v12 = 0LL;
  v4 = -2147023728;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v2, &v12);
  v6 = Children;
  if ( Children )
  {
    v7 = *Children;
    v8 = 0LL;
    if ( (v7 & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v7 & 0x10000000) != 0 )
          v9 = (_DWORD *)*((_QWORD *)v6 + 1);
        else
          v9 = v6 + 2;
        v10 = *(DirectUI::Element **)&v9[2 * v8];
        if ( v10 )
        {
          if ( (unsigned __int8)sub_1805D5F1C(a2) )
          {
            DirectUI::Element::SetSelected(v10, 1);
            (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v10 + 168LL))(v10);
            v4 = 0;
          }
          else
          {
            DirectUI::Element::SetSelected(v10, 0);
          }
        }
        v7 = *v6;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
    }
  }
  sub_18021A9A4(&v12);
  return v4;
}
