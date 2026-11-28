/*
 * XREFs of sub_18046A610 @ 0x18046A610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180468A04 @ 0x180468A04 (sub_180468A04.c)
 *     sub_180468A70 @ 0x180468A70 (sub_180468A70.c)
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 *     sub_18046F2EC @ 0x18046F2EC (sub_18046F2EC.c)
 *     sub_1804705A4 @ 0x1804705A4 (sub_1804705A4.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_18046A610(__int64 a1, __int64 a2, __int64 a3)
{
  void *v6; // rax
  unsigned __int16 ID; // bx
  __int64 v8; // rcx
  __int64 (*v9)(); // rdx
  DirectUI::Element *v10; // rcx
  DirectUI::Element *v11; // rcx
  DirectUI::Value *String; // rbx
  __int64 (*v14)(void); // [rsp+50h] [rbp+20h] BYREF
  DirectUI::Value *v15; // [rsp+60h] [rbp+30h] BYREF

  LOBYTE(v6) = sub_18046ACC0(a1);
  if ( *(_DWORD *)(a3 + 20) == 2 && a2 == *(_QWORD *)(a1 + 592) )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    v14 = DirectUI::TouchButton::Click;
    LOBYTE(v6) = sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v14);
    if ( (_BYTE)v6 )
    {
      if ( ID != (unsigned __int16)StrToID(L"CommitButton") )
      {
        LOWORD(v6) = StrToID(L"CloseButton");
        if ( ID != (_WORD)v6 )
          return (char)v6;
        v8 = a1 + 8;
        v9 = sub_18016FBF0;
        goto LABEL_11;
      }
      LODWORD(v6) = sub_18046F2EC(a1 - 16, &v14);
      if ( (int)v6 >= 0 )
      {
        v8 = a1 + 8;
        if ( (_BYTE)v14 )
        {
          LOBYTE(v6) = sub_180468A70(v8, (__int64 (__fastcall *)(__int64))sub_18016C890);
          return (char)v6;
        }
        v9 = sub_18016FBE0;
LABEL_11:
        LOBYTE(v6) = sub_180468A04(v8, (__int64 (__fastcall *)(__int64))v9);
      }
    }
  }
  else if ( *(_DWORD *)(a3 + 20) == 4 && a2 == *(_QWORD *)(a1 + 592) )
  {
    v6 = *(void **)(a3 + 8);
    if ( v6 == off_18075DEE0 )
    {
      v14 = 0LL;
      if ( *(_QWORD *)(a1 + 824) )
      {
        sub_180008184((__int64 *)&v14);
        if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, __int64 (**)(void)))(a1 + 824))(
               *(_QWORD *)(a1 + 824),
               dword_1806B7528,
               &v14) >= 0 )
          (*(void (__fastcall **)(__int64 (*)(void), _QWORD))(*(_QWORD *)v14 + 24LL))(v14, *(unsigned int *)(a3 + 32));
      }
      v10 = *(DirectUI::Element **)(a1 + 656);
      if ( v10 )
        DirectUI::Element::SetClass(v10, off_1806CC0A0[*(int *)(a3 + 32)]);
      v11 = *(DirectUI::Element **)(a1 + 704);
      if ( v11 )
        DirectUI::Element::SetClass(v11, off_1806CC0A0[*(int *)(a3 + 32) + 4]);
      if ( *(_QWORD *)(a1 + 592) )
      {
        String = DirectUI::Value::CreateString(off_1806CC0A0[*(int *)(a3 + 32) + 24], 0LL);
        v15 = 0LL;
        sub_18021A9A4(&v15);
        v15 = String;
        DirectUI::Element::SetValue(*(DirectUI::Element **)(a1 + 592), DirectUI::Element::CustomProp, 1, String);
        sub_18021A9A4(&v15);
      }
      LOBYTE(v6) = sub_180008184((__int64 *)&v14);
    }
    else if ( v6 == off_18075DEE8 )
    {
      LOBYTE(v6) = sub_1804705A4(a1 - 16);
    }
  }
  return (char)v6;
}
