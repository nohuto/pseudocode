/*
 * XREFs of sub_180343AAC @ 0x180343AAC
 * Callers:
 *     sub_180345138 @ 0x180345138 (sub_180345138.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180344D8C @ 0x180344D8C (sub_180344D8C.c)
 *     sub_180344E10 @ 0x180344E10 (sub_180344E10.c)
 *     sub_180346A64 @ 0x180346A64 (sub_180346A64.c)
 */

int __fastcall sub_180343AAC(__int64 a1, DirectUI::Element *a2, bool a3)
{
  DirectUI::Element *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // rcx
  DirectUI::Element *v13; // rdi
  int v14; // eax
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // edi
  DirectUI::Element *v18; // rbx
  int Width; // eax
  int v20; // edi
  _DWORD v22[2]; // [rsp+20h] [rbp-48h] BYREF
  wchar_t Buffer[12]; // [rsp+28h] [rbp-40h] BYREF

  sub_180346A64();
  v6 = *(DirectUI::Element **)(a1 + 568);
  if ( v6 && (int)sub_180344D8C(a1) > 0 )
    DirectUI::Element::SetVisible(v6, a3);
  v7 = sub_18030A118((__int64)a2);
  v8 = v7;
  if ( *(_QWORD *)(a1 + 568) )
  {
    LODWORD(v7) = sub_180344D8C(a1);
    if ( (int)v7 > 0 )
    {
      if ( v8 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 192LL))(v8);
        if ( !v7 )
        {
          v9 = *(DirectUI::Element **)(a1 + 568);
          v10 = StrToID(L"TileCount");
          Descendent = DirectUI::Element::FindDescendent(v9, v10);
          v13 = (DirectUI::Element *)sub_1802AD79C((__int64)Descendent);
          if ( v13 )
          {
            v14 = sub_180344D8C(a1);
            if ( !ultow_s(v14 + 1, Buffer, 0xAuLL, 10) )
              DirectUI::Element::SetContentString(v13, Buffer);
          }
          v15 = (int)(float)((float)((float)(int)sub_18004C034(v12, 1) / 100.0) * *(float *)(a1 + 452));
          DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 568), v15);
          DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 568), v15);
          DirectUI::Element::SetWidth(v13, v15);
          DirectUI::Element::SetHeight(v13, v15);
          sub_180344E10(v16, v22, a2);
          if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 320LL))(*(_QWORD *)(a1 + 224)) == 1 )
          {
            v17 = v22[0];
          }
          else
          {
            v18 = *(DirectUI::Element **)(a1 + 568);
            Width = DirectUI::Element::GetWidth(a2);
            v20 = Width - v22[0];
            v17 = v20 - DirectUI::Element::GetWidth(v18);
          }
          DirectUI::Element::SetX(*(DirectUI::Element **)(a1 + 568), v17);
          DirectUI::Element::SetY(*(DirectUI::Element **)(a1 + 568), v22[1]);
          LODWORD(v7) = DirectUI::Element::Add(a2, *(struct DirectUI::Element **)(a1 + 568));
        }
      }
    }
  }
  return v7;
}
