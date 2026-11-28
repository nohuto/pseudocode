/*
 * XREFs of sub_180397560 @ 0x180397560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 *     sub_1803089FC @ 0x1803089FC (sub_1803089FC.c)
 *     sub_18039536C @ 0x18039536C (sub_18039536C.c)
 *     sub_180396B2C @ 0x180396B2C (sub_180396B2C.c)
 *     sub_18039706C @ 0x18039706C (sub_18039706C.c)
 *     sub_180397B00 @ 0x180397B00 (sub_180397B00.c)
 *     sub_180397EB8 @ 0x180397EB8 (sub_180397EB8.c)
 *     sub_180397FCC @ 0x180397FCC (sub_180397FCC.c)
 *     sub_18057CB2C @ 0x18057CB2C (sub_18057CB2C.c)
 */

void __fastcall sub_180397560(__int64 *a1, _QWORD *a2)
{
  __int128 v4; // xmm0
  void *v5; // rax
  __int64 v6; // rdi
  struct DirectUI::Element *Parent; // rax
  __int64 v8; // rax
  __int64 (*v9)(void); // [rsp+20h] [rbp-79h] BYREF
  __int64 (*v10)(void); // [rsp+28h] [rbp-71h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+30h] [rbp-69h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-61h] BYREF
  void *v13; // [rsp+40h] [rbp-59h]
  __int64 v14; // [rsp+58h] [rbp-41h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+60h] [rbp-39h] BYREF
  _BYTE v16[8]; // [rsp+68h] [rbp-31h] BYREF
  void *v17; // [rsp+70h] [rbp-29h]
  __int64 v18; // [rsp+98h] [rbp-1h]
  __int64 v19; // [rsp+A0h] [rbp+7h]
  __int128 v20; // [rsp+B0h] [rbp+17h]

  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v10 = DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v10) )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v15 = off_18065D378;
      *((_BYTE *)a2 + 16) = 1;
      sub_180397B00(a1 + 47, &v15);
      v4 = *((_OWORD *)a2 + 2);
      v17 = off_18075D778;
      v20 = v4;
      DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v16, 1, 0);
      sub_1801F4A3C(&v15);
      goto LABEL_25;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = (void *)a2[1];
    if ( v5 == off_18075D780 )
    {
      sub_180397EB8(a1);
      DirectUI::Element::SetKeyFocus((DirectUI::Element *)a1);
      v14 = 0LL;
      v11 = off_18067D8B8;
      v13 = &unk_180621F40;
      sub_1803089FC(&v14, a1 + 52);
      DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v12, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
      sub_180396B2C(&v11);
      goto LABEL_25;
    }
    if ( v5 == off_18075D5C0 )
    {
      if ( *((_DWORD *)a2 + 16) != 5 )
        goto LABEL_25;
      v6 = a1[53];
      if ( !v6
        || (*(int (__fastcall **)(__int64, __int64 (**)(void)))(*(_QWORD *)v6 + 56LL))(a1[53], &v10) < 0
        || !(_DWORD)v10 )
      {
        goto LABEL_25;
      }
      if ( DirectUI::Element::GetIndex((DirectUI::Element *)a1) )
      {
        Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
        v8 = sub_18057CB2C(Parent, a1, a1, 12LL);
        if ( (int)sub_18039536C(v8, (__int64 *)&v9) >= 0 && *((_QWORD *)v9 + 53) )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1[53] + 32LL))(a1[53], *((_QWORD *)v9 + 53));
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1[53] + 32LL))(a1[53], 0LL);
      }
    }
    else
    {
      v9 = DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v9) )
      {
        sub_180397FCC(a1);
        goto LABEL_25;
      }
      if ( (unsigned int)sub_18039706C((DirectUI::Element *)a1) != 6 )
        goto LABEL_25;
      v9 = DirectUI::TouchButton::Click;
      if ( !sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v9) || !*a2 )
        goto LABEL_25;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 168LL))(*a2);
    }
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_25:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)a1, (struct DirectUI::Event *)a2);
}
