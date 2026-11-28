/*
 * XREFs of sub_18032D004 @ 0x18032D004
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180328F70 @ 0x180328F70 (sub_180328F70.c)
 *     sub_180329D10 @ 0x180329D10 (sub_180329D10.c)
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 *     sub_18032ABC0 @ 0x18032ABC0 (sub_18032ABC0.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 *     sub_1803392C0 @ 0x1803392C0 (sub_1803392C0.c)
 */

void __fastcall sub_18032D004(DirectUI::Element *a1, char a2)
{
  char v2; // si
  DirectUI::Element *v3; // rbp
  DirectUI::Element *Parent; // rax
  const struct tagSIZE *Extent; // rax
  unsigned int v6; // r12d
  DirectUI::Value *Value; // rdi
  int v8; // eax
  int v9; // ebx
  struct DirectUI::Element *v10; // rax
  __int64 Children; // r14
  char v12; // bl
  int v13; // r15d
  unsigned __int32 v14; // r13d
  const struct tagSIZE *v15; // rax
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rsi
  DirectUI::Element *v19; // rsi
  __int64 v20; // rax
  DirectUI::Element *v21; // rbx
  int v22; // edx
  struct DirectUI::Value *v23; // [rsp+20h] [rbp-68h] BYREF
  DirectUI::Value *v24; // [rsp+28h] [rbp-60h] BYREF
  struct DirectUI::Value *v25; // [rsp+30h] [rbp-58h] BYREF
  const struct tagSIZE *v26; // [rsp+38h] [rbp-50h]
  bool v29; // [rsp+A0h] [rbp+18h]
  int v30; // [rsp+A8h] [rbp+20h]

  v25 = 0LL;
  v2 = a2;
  v3 = a1;
  Parent = DirectUI::Element::GetParent(a1);
  Extent = DirectUI::Element::GetExtent(Parent, &v25);
  DirectUI::Element::SetWidth(v3, Extent->cx);
  v6 = sub_18032ABC0(v3);
  Value = DirectUI::Element::GetValue(v3, (const struct DirectUI::PropertyInfo *(*)(void))sub_180163F60, 2, 0LL);
  DirectUI::Value::GetInt(Value);
  v9 = v8;
  DirectUI::Value::Release(Value);
  if ( v6 != v9 )
  {
    sub_180329D10(v3, v6);
    v24 = 0LL;
    v10 = sub_18032AC44(v3);
    Children = DirectUI::Element::GetChildren(v10, &v24);
    if ( Children )
    {
      v23 = 0LL;
      v12 = 1;
      v29 = 1;
      v13 = (int)((v6 != 0 ? 75 : 100) * sub_18004C034(-v6, 0)) / 100;
      v14 = v13;
      v15 = DirectUI::Element::GetExtent(v3, &v23);
      v16 = *(_DWORD *)Children;
      v17 = 0LL;
      v26 = v15;
      v30 = 0;
      if ( (v16 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( v12 )
          {
            v14 += v13;
            v29 = v14 <= v15->cx;
          }
          if ( (v16 & 0x10000000) != 0 )
            v18 = *(_QWORD *)(Children + 8);
          else
            v18 = Children + 8;
          v19 = *(DirectUI::Element **)(v18 + 8 * v17);
          v20 = sub_180328F70((__int64)v19);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 48LL))(v20, v6);
          v12 = v29;
          DirectUI::Element::SetLayoutPos(v19, v29 ? -1 : -3);
          DirectUI::Element::SetAccessible(v19, v29);
          v16 = *(_DWORD *)Children;
          v17 = (unsigned int)(v30 + 1);
          v30 = v17;
          v15 = v26;
        }
        while ( (unsigned int)v17 < (*(_DWORD *)Children & 0xFFFFFFFu) );
        v3 = a1;
        v2 = a2;
      }
      sub_18021A9A4(&v23);
    }
    v21 = (DirectUI::Element *)*((_QWORD *)v3 + 36);
    sub_1803392C0((char *)v21 + 360, v6);
    v22 = -1;
    if ( *((_DWORD *)v21 + 99) == 16 )
      v22 = -3;
    DirectUI::Element::SetLayoutPos(v21, v22);
    DirectUI::Element::SetAccessible(v21, 1);
    sub_18021A9A4(&v24);
  }
  if ( v2 )
    sub_18032A37C((__int64)v3);
  sub_18021A9A4(&v25);
}
