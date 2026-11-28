/*
 * XREFs of sub_1803BE854 @ 0x1803BE854
 * Callers:
 *     sub_1803BC000 @ 0x1803BC000 (sub_1803BC000.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_180322690 @ 0x180322690 (sub_180322690.c)
 *     sub_1803351E4 @ 0x1803351E4 (sub_1803351E4.c)
 *     sub_180396CDC @ 0x180396CDC (sub_180396CDC.c)
 *     sub_1803A0CD4 @ 0x1803A0CD4 (sub_1803A0CD4.c)
 */

int __fastcall sub_1803BE854(__int64 a1)
{
  bool v2; // si
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  bool v6; // bl
  struct IDuiBehavior **v7; // r12
  char *v8; // rax
  struct IDuiBehavior *v9; // rax
  volatile signed __int32 *v10; // rcx
  struct IDuiBehavior **v11; // r14
  char *v12; // rax
  volatile signed __int32 *v13; // rcx
  struct IDuiBehavior **v14; // rsi
  char *v15; // rax
  __int64 v16; // r15
  __int64 v18; // [rsp+60h] [rbp+40h] BYREF
  volatile signed __int32 *v19; // [rsp+68h] [rbp+48h] BYREF
  volatile signed __int32 *v20; // [rsp+70h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 544) || *(_QWORD *)(a1 + 480);
  v3 = StrToID(L"SettingsItem");
  v6 = 1;
  if ( !DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3) )
  {
    v4 = StrToID(L"SettingsItemMoSet");
    if ( !DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4) )
    {
      v5 = StrToID(L"SearchItem");
      if ( !DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5) )
        v6 = 0;
    }
  }
  if ( v2 )
    LODWORD(v18) = 1;
  else
    LODWORD(v18) = !v6 ? 5 : 0;
  v7 = (struct IDuiBehavior **)(a1 + 688);
  v8 = (char *)sub_1803A0CD4(&v19, (unsigned int *)&v18);
  LODWORD(v9) = (unsigned int)sub_180396CDC((volatile signed __int32 **)(a1 + 688), v8);
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    LODWORD(v9) = sub_1801F4F00(v10);
  }
  if ( *v7 )
  {
    LODWORD(v18) = 3;
    if ( !v2 && (!v6 || *(_DWORD *)(a1 + 880) == 7) )
      LODWORD(v18) = 7;
    LODWORD(v19) = 0;
    v11 = (struct IDuiBehavior **)(a1 + 696);
    v12 = (char *)sub_180322690(&v20, (unsigned int *)&v19, (unsigned int *)&v18);
    LODWORD(v9) = (unsigned int)sub_180396CDC((volatile signed __int32 **)(a1 + 696), v12);
    v13 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      LODWORD(v9) = sub_1801F4F00(v13);
    }
    if ( *v11 )
    {
      v14 = (struct IDuiBehavior **)(a1 + 728);
      v15 = (char *)sub_1803351E4(&v18);
      sub_1802FB70C((__int64 *)(a1 + 728), v15);
      v16 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v9 = *v14;
      if ( *v14 )
      {
        *((_BYTE *)v9 + 100) = 1;
        DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *v7);
        DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *v11);
        LODWORD(v9) = DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *v14);
      }
    }
  }
  return (int)v9;
}
