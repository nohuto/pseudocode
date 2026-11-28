/*
 * XREFs of sub_180398144 @ 0x180398144
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_180398144(DirectUI::Element *a1)
{
  int v2; // ebx
  __int64 Int; // rax
  DirectUI::Value *v4; // rbx
  struct DirectUI::Value *ValueList; // rax
  DirectUI::Value *v6; // rsi
  struct IDuiBehavior *v8; // [rsp+58h] [rbp+38h] BYREF
  DirectUI::Value *v9; // [rsp+60h] [rbp+40h] BYREF
  DirectUI::Value *v10; // [rsp+68h] [rbp+48h] BYREF

  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v2 = DirectUI::ContextMenuBehavior::Create(&v8);
  if ( v2 >= 0 )
  {
    Int = DirectUI::Value::CreateInt(1LL, 0LL);
    v10 = 0LL;
    v4 = (DirectUI::Value *)Int;
    sub_18021A9A4(&v10);
    v10 = v4;
    if ( v4 )
    {
      ValueList = DirectUI::Value::CreateValueList(v4);
      v9 = 0LL;
      v6 = ValueList;
      sub_18021A9A4(&v9);
      v9 = v6;
      if ( v6 )
      {
        v2 = (*(__int64 (__fastcall **)(struct IDuiBehavior *, DirectUI::Value *))(*(_QWORD *)v8 + 24LL))(v8, v6);
        if ( v2 >= 0 )
          v2 = DirectUI::Element::AddBehavior(a1, v8);
      }
      else
      {
        v2 = -2147024882;
      }
      sub_18021A9A4(&v9);
    }
    else
    {
      v2 = -2147024882;
    }
    sub_18021A9A4(&v10);
  }
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v2;
}
