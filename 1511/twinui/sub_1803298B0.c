/*
 * XREFs of sub_1803298B0 @ 0x1803298B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD64C @ 0x1802AD64C (sub_1802AD64C.c)
 *     sub_180328F70 @ 0x180328F70 (sub_180328F70.c)
 *     sub_180329CA0 @ 0x180329CA0 (sub_180329CA0.c)
 *     sub_18032CF58 @ 0x18032CF58 (sub_18032CF58.c)
 */

void __fastcall sub_1803298B0(DirectUI::Element *a1, _QWORD *a2)
{
  int v2; // eax
  DirectUI::Element *v4; // rbp
  int v5; // eax
  __int64 v6; // rdx

  v2 = *((_DWORD *)a2 + 4);
  v4 = a1;
  if ( v2 != 1 )
  {
    if ( v2 )
    {
      if ( v2 != 3 || *((_DWORD *)a2 + 5) != 1 && *((_DWORD *)a2 + 5) != 4 )
        goto LABEL_26;
    }
    else if ( *((_DWORD *)a2 + 5) != 1 || *((_BYTE *)a2 + 40) != 1 )
    {
      if ( *((_DWORD *)a2 + 5) != 2 || *((_BYTE *)a2 + 40) != 2 )
        goto LABEL_26;
      v6 = 1LL;
      goto LABEL_14;
    }
    if ( sub_180328F70(*a2) )
      goto LABEL_26;
    if ( !DirectUI::Element::GetKeyWithin(v4) )
      sub_180329CA0(v4);
    goto LABEL_25;
  }
  if ( *((_DWORD *)a2 + 3) != 2 )
  {
    if ( *((_DWORD *)a2 + 3) != 1 || *((_DWORD *)a2 + 5) || *((_WORD *)a2 + 16) != 27 )
      goto LABEL_26;
    goto LABEL_13;
  }
  if ( !(unsigned int)sub_1802AD64C(*a2) )
    goto LABEL_26;
  v5 = *((_DWORD *)a2 + 5);
  if ( !v5 && *((_WORD *)a2 + 16) == 13 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 296LL))(*a2);
LABEL_25:
    *((_BYTE *)a2 + 8) = 1;
    goto LABEL_26;
  }
  if ( v5 == 3 && (a2[3] & 0xC) != 0 && *((_WORD *)a2 + 16) == 121 || !v5 && *((_WORD *)a2 + 16) == 93 )
  {
    a1 = v4;
LABEL_13:
    v6 = 0LL;
LABEL_14:
    sub_18032CF58(a1, v6);
    goto LABEL_25;
  }
LABEL_26:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(v4, (struct DirectUI::InputEvent *)a2);
}
