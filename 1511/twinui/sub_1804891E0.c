/*
 * XREFs of sub_1804891E0 @ 0x1804891E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180166890 @ 0x180166890 (sub_180166890.c)
 *     sub_18016B8A0 @ 0x18016B8A0 (sub_18016B8A0.c)
 *     sub_18016FBE0 @ 0x18016FBE0 (sub_18016FBE0.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180488954 @ 0x180488954 (sub_180488954.c)
 *     sub_1804889C0 @ 0x1804889C0 (sub_1804889C0.c)
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_1804891E0(__int64 a1, DirectUI::Element *a2, _QWORD *a3)
{
  unsigned __int16 ID; // bx
  struct DirectUI::Element *Root; // rax
  __int64 v7; // rax
  HWND v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  char v14; // al
  DirectUI::Element *v15; // rcx
  DirectUI::Element *v16; // rcx
  DirectUI::Element *v17; // rcx
  DirectUI::Element *v18; // rcx
  const unsigned __int16 *v19; // rdx
  DirectUI::Element *v20; // rcx
  DirectUI::Element *v21; // rcx
  DirectUI::Element *v22; // rcx
  DirectUI::Element *v23; // rcx
  DirectUI::Element *v24; // rcx
  DirectUI::Value *String; // rbx
  DirectUI::Element *v26; // rcx
  DirectUI::Value *v27; // rbx
  __int64 (*v28)(void); // [rsp+20h] [rbp-40h] BYREF
  DirectUI::Value *v29[2]; // [rsp+28h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v31[12]; // [rsp+48h] [rbp-18h] BYREF
  int v32; // [rsp+54h] [rbp-Ch]

  v29[1] = (DirectUI::Value *)-2LL;
  if ( *((_DWORD *)a3 + 5) != 2 )
  {
    if ( *((_DWORD *)a3 + 5) != 4 )
      return;
    v15 = *(DirectUI::Element **)(a1 + 40);
    if ( a2 == v15 && (_UNKNOWN *)a3[1] == off_18075DEE0 )
    {
      *(_DWORD *)(a1 + 20) = *((_DWORD *)a3 + 8);
      v16 = *(DirectUI::Element **)(a1 + 152);
      if ( v16 )
        DirectUI::Element::SetClass(v16, off_1806CD190[*((int *)a3 + 8)]);
      v17 = *(DirectUI::Element **)(a1 + 136);
      if ( v17 )
        DirectUI::Element::SetClass(v17, off_1806CD190[*((int *)a3 + 8)]);
      v18 = *(DirectUI::Element **)(a1 + 72);
      if ( !v18 )
        return;
      v19 = off_1806CD170[*((int *)a3 + 8)];
    }
    else
    {
      if ( (_UNKNOWN *)a3[1] != off_18075DEE8 || a2 != v15 && a2 != *(DirectUI::Element **)(a1 + 168) )
        return;
      *(_DWORD *)(a1 + 24) = *((_DWORD *)a3 + 8);
      if ( a2 != v15 )
      {
        v22 = *(DirectUI::Element **)(a1 + 168);
        if ( v22 )
          DirectUI::Element::SetClass(v22, off_1806CD140[*((int *)a3 + 8)]);
        v23 = *(DirectUI::Element **)(a1 + 232);
        if ( v23 )
          DirectUI::Element::SetClass(v23, off_1806CD160[*((int *)a3 + 8)]);
        v24 = *(DirectUI::Element **)(a1 + 200);
        if ( v24 )
        {
          if ( *((_DWORD *)a3 + 8) == 1 )
          {
            String = DirectUI::Value::CreateString(L"CommandRowButton.Snapped", 0LL);
            v29[0] = 0LL;
            sub_18021A9A4(v29);
            v29[0] = String;
            DirectUI::Element::SetValue(*(DirectUI::Element **)(a1 + 200), DirectUI::Element::CustomProp, 1, String);
            sub_18021A9A4(v29);
          }
          else
          {
            DirectUI::Element::RemoveLocalValue(v24, DirectUI::Element::CustomProp);
          }
        }
        v26 = *(DirectUI::Element **)(a1 + 216);
        if ( v26 )
        {
          if ( *((_DWORD *)a3 + 8) == 1 )
          {
            v27 = DirectUI::Value::CreateString(L"CommandRowButton.Snapped", 0LL);
            v29[0] = 0LL;
            sub_18021A9A4(v29);
            v29[0] = v27;
            DirectUI::Element::SetValue(*(DirectUI::Element **)(a1 + 216), DirectUI::Element::CustomProp, 1, v27);
            sub_18021A9A4(v29);
          }
          else
          {
            DirectUI::Element::RemoveLocalValue(v26, DirectUI::Element::CustomProp);
          }
        }
        return;
      }
      if ( v15 )
        DirectUI::Element::SetClass(v15, off_1806CD110[*((int *)a3 + 8)]);
      v20 = *(DirectUI::Element **)(a1 + 248);
      if ( v20 )
        DirectUI::Element::SetClass(v20, off_1806CD150[*((int *)a3 + 8)]);
      v21 = *(DirectUI::Element **)(a1 + 88);
      if ( v21 )
        DirectUI::Element::SetClass(v21, off_1806CD120[*((int *)a3 + 8)]);
      v18 = *(DirectUI::Element **)(a1 + 104);
      if ( !v18 )
        return;
      v19 = off_1806CD130[*((int *)a3 + 8)];
    }
    DirectUI::Element::SetClass(v18, v19);
    return;
  }
  ID = DirectUI::Element::GetID((DirectUI::Element *)*a3);
  v28 = DirectUI::TouchButton::Click;
  if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&v28) )
  {
    if ( ID == (unsigned __int16)StrToID(L"ScopeTitle") )
    {
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)*a3);
      v7 = sub_18005652C((__int64)Root);
      if ( v7 )
      {
        v8 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 360LL))(v7);
        if ( GetClientRect(v8, &Rect) )
        {
          sub_18057CFE8(*a3, v9, v31);
          v11 = 120;
          if ( *(_DWORD *)(a1 + 24) == 1 )
            v11 = 20;
          v12 = (int)((unsigned __int64)(1374389535LL * (int)(sub_18004C034(v10, 0) * v11)) >> 32) >> 5;
          v13 = (v12 >> 31) + v12;
          DirectUI::Element::IsRTL((DirectUI::Element *)*a3);
          if ( v14 )
            LODWORD(v29[0]) = Rect.right - v13;
          else
            LODWORD(v29[0]) = v13 + Rect.left;
          HIDWORD(v29[0]) = v32;
          sub_1804889C0(a1 - 40, (__int64 *)&v28);
          if ( v28 )
            sub_180166890();
LABEL_24:
          sub_180008184((__int64 *)&v28);
        }
      }
    }
    else
    {
      if ( ID == (unsigned __int16)StrToID(L"UpButton") )
      {
        DirectUI::Element::GetKeyWithin((DirectUI::Element *)*a3);
        sub_1804889C0(a1 - 40, (__int64 *)&v28);
        if ( v28 )
          sub_18016FBE0();
        goto LABEL_24;
      }
      if ( ID == (unsigned __int16)StrToID(L"SelectAllButton") )
        sub_180488954(a1 - 40, (__int64 (__fastcall *)(__int64))sub_18016C890);
    }
  }
  else
  {
    v28 = DirectUI::TouchSelect::SelectionChange;
    if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&v28) && ID == (unsigned __int16)StrToID(L"SortOrder") )
    {
      sub_1804889C0(a1 - 40, (__int64 *)&v28);
      if ( v28 )
        sub_18016B8A0();
      goto LABEL_24;
    }
  }
}
