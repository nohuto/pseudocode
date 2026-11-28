/*
 * XREFs of sub_1805D5548 @ 0x1805D5548
 * Callers:
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18034AA60 @ 0x18034AA60 (sub_18034AA60.c)
 *     sub_1805D5104 @ 0x1805D5104 (sub_1805D5104.c)
 */

__int64 __fastcall sub_1805D5548(__int64 *a1, __int64 a2)
{
  int v3; // ebx
  DirectUI::Element *Parent; // r14
  DirectUI::Element *v5; // rbp
  __int64 v6; // rsi
  __int64 ClassInfoPtr; // rbx
  char v8; // al
  __int64 v9; // rax
  struct __ExceptionPtr *v10; // rdi
  DirectUI::Element *v12; // [rsp+60h] [rbp+18h] BYREF
  struct __ExceptionPtr *v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = sub_1805D5104(a1, a2, &v12);
  if ( v3 >= 0 )
  {
    v3 = sub_1802D53E8(0, 1, &v13);
    if ( v3 >= 0 )
    {
      if ( DirectUI::Element::GetKeyWithin(v12) || DirectUI::Element::GetSelected(v12) )
      {
        Parent = (DirectUI::Element *)*a1;
        v5 = v12;
        if ( Parent )
        {
          while ( 1 )
          {
            v6 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
            ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
            v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr);
            v9 = (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)Parent + 152LL))(
                   Parent,
                   v5,
                   v8 != 0 ? 14 : 11,
                   0LL,
                   1);
            if ( v9 )
              break;
            v5 = Parent;
            Parent = DirectUI::Element::GetParent(Parent);
            if ( !Parent )
              goto LABEL_10;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
        }
      }
LABEL_10:
      v10 = v13;
      v3 = sub_1802D5634((__int64)v13, *(_DWORD *)v13 & 0xFFFFFFF, (__int64)v12);
      if ( v3 >= 0 )
      {
        v13 = 0LL;
        sub_18034AA60(&v13, (__int64)v10);
        sub_1801F49F0(&v13);
      }
      sub_1802D5774((__int64)v10);
      sub_1800566C0(v10);
    }
  }
  return (unsigned int)v3;
}
