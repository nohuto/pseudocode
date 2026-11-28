/*
 * XREFs of sub_18033ECDC @ 0x18033ECDC
 * Callers:
 *     sub_18033E960 @ 0x18033E960 (sub_18033E960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     sub_18033EA88 @ 0x18033EA88 (sub_18033EA88.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 */

__int64 __fastcall sub_18033ECDC(_QWORD *a1)
{
  int v2; // esi
  LPVOID v3; // rsi
  _QWORD *v4; // r15
  __int64 v5; // rsi
  __int64 *v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Selector *v12; // rax
  struct DirectUI::Element *Selection; // rdi
  __int64 (__fastcall *v15)(__int64); // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+38h] [rbp-8h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  volatile signed __int32 *v18; // [rsp+80h] [rbp+40h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806A5FE8, 0LL, 1u, &stru_1806BA7D8, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v4 = a1 + 14;
    sub_180008184(a1 + 14);
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, __int64, _DWORD, _QWORD *))(*(_QWORD *)v3 + 24LL))(
           v3,
           a1[10],
           a1 + 11,
           1LL,
           0,
           a1 + 14);
    if ( v2 >= 0 )
    {
      v2 = sub_18033EA88((__int64)a1);
      if ( v2 >= 0 )
      {
        v16 = 0;
        v5 = *v4;
        v15 = sub_18033EA70;
        v19 = a1;
        v6 = (__int64 *)sub_18038E7E0(&v18, &v19, &v15);
        v7 = *v6;
        *v6 = 0LL;
        v8 = v18;
        v19 = (_QWORD *)v7;
        if ( v18 )
        {
          v18 = 0LL;
          sub_1801EFD60(v8);
        }
        v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 168LL))(v5, v7);
        sub_180008184((__int64 *)&v19);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 272LL))(*v4);
          if ( v2 < 0 )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 168LL))(*v4, 0LL);
          }
          else
          {
            v9 = (DirectUI::Element *)a1[18];
            v10 = StrToID(L"ResizeFlyout.ItemList");
            Descendent = DirectUI::Element::FindDescendent(v9, v10);
            v12 = (DirectUI::Selector *)sub_180302C78((__int64)Descendent);
            Selection = DirectUI::Selector::GetSelection(v12);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Selection + 168LL))(Selection);
          }
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
