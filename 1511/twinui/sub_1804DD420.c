/*
 * XREFs of sub_1804DD420 @ 0x1804DD420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 *     sub_1804DC198 @ 0x1804DC198 (sub_1804DC198.c)
 *     sub_1804DC1EC @ 0x1804DC1EC (sub_1804DC1EC.c)
 *     sub_1804DDAC4 @ 0x1804DDAC4 (sub_1804DDAC4.c)
 *     sub_1804DDD90 @ 0x1804DDD90 (sub_1804DDD90.c)
 *     sub_1804DDE94 @ 0x1804DDE94 (sub_1804DDE94.c)
 *     sub_1804DE2B0 @ 0x1804DE2B0 (sub_1804DE2B0.c)
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 *     sub_1804DFC28 @ 0x1804DFC28 (sub_1804DFC28.c)
 *     sub_1804E00CC @ 0x1804E00CC (sub_1804E00CC.c)
 *     sub_1804E02B8 @ 0x1804E02B8 (sub_1804E02B8.c)
 *     sub_1804E0630 @ 0x1804E0630 (sub_1804E0630.c)
 */

void __fastcall sub_1804DD420(__int64 a1, _QWORD *a2)
{
  void **v2; // rdi
  int v5; // eax
  const EVENT_DESCRIPTOR *v6; // rdx
  unsigned __int16 ID; // bx
  void *v8; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  void *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  __int64 v14; // r8
  int v15; // ebx
  int v16; // [rsp+20h] [rbp-18h]
  __int64 (*v17)(void); // [rsp+48h] [rbp+10h] BYREF

  v2 = (void **)(a2 + 1);
  v17 = (__int64 (*)(void))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v17) && *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = *((_DWORD *)a2 + 9);
    if ( v5 != *(_DWORD *)(a1 + 608) )
    {
      if ( v5 != *(_DWORD *)(a1 + 612) )
        goto LABEL_49;
      *(_DWORD *)(a1 + 612) = 0;
      if ( (qword_18075F640 & 8) == 0 )
        goto LABEL_48;
      v6 = (const EVENT_DESCRIPTOR *)&unk_1806590E0;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 608) = 0;
    if ( (qword_18075F640 & 8) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&unk_18065A9E0;
LABEL_6:
      sub_1800E4BC4(RegHandle, v6);
    }
  }
  else
  {
    v17 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8(v2, (__int64 (__fastcall **)(char *))&v17) )
    {
      ID = DirectUI::Element::GetID((DirectUI::Element *)*a2);
      if ( ID == (unsigned __int16)StrToID(L"eSelectorButton") )
      {
        sub_1804DFC28(a1, *a2);
        goto LABEL_48;
      }
    }
    v8 = *v2;
    if ( *v2 == off_18075DB10 )
    {
      sub_1804DFA18(a1, *((unsigned int *)a2 + 8));
      goto LABEL_48;
    }
    if ( v8 == off_18075D750 )
    {
      sub_1804DDAC4(a1, a2);
      goto LABEL_48;
    }
    if ( v8 == off_18075D4D8 )
    {
      v9 = StrToID(L"eMainList");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
      sub_1804DE810(a1, Descendent, 0LL);
      goto LABEL_48;
    }
    v17 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8(v2, (__int64 (__fastcall **)(char *))&v17) )
    {
      if ( sub_1804DC1EC(*a2) )
      {
        sub_1804DDD90(a1, a2);
      }
      else
      {
        if ( !sub_1804DC198(*a2) )
          goto LABEL_49;
        sub_1804DDE94(a1);
      }
    }
    else
    {
      v11 = *v2;
      if ( *v2 == off_18075DB00 )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 108) & 1) != 0
          && *((_BYTE *)RequestContext + 105) >= 4u )
        {
          sub_180229E90(*((_QWORD *)RequestContext + 12), 0xAu, &stru_1806D2F18, a1);
        }
        sub_1804DE2B0(a1, 4, -2147417825, 0, 1);
        goto LABEL_48;
      }
      if ( v11 != off_18075DAF0 )
      {
        if ( v11 != off_18075DAF8
          && (v11 != off_18075DB08 || !*(_QWORD *)(a1 + 568) || !*(_QWORD *)(a1 + 520) && *(_QWORD *)(a1 + 544)) )
        {
          goto LABEL_49;
        }
        v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 192LL))(*(_QWORD *)(a1 + 208));
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 108) & 1) != 0
          && *((_BYTE *)RequestContext + 105) >= 4u )
        {
          v16 = v15;
          sub_180229F70(*((_QWORD *)RequestContext + 12), 0xCu, &stru_1806D2F18, a1, v16);
        }
        if ( v15 != -2147483638 )
        {
          sub_1804E00CC(a1);
          sub_1804E0630(a1);
        }
        goto LABEL_48;
      }
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 1) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_180229E90(*((_QWORD *)RequestContext + 12), 0xBu, &stru_1806D2F18, a1);
      }
      v12 = StrToID(L"eProgressForSourceQuery");
      v13 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v12);
      LOBYTE(v14) = 1;
      sub_1804E02B8(a1, v13, v14);
      if ( (qword_18075F640 & 8) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&unk_18065BC30;
        goto LABEL_6;
      }
    }
  }
LABEL_48:
  *((_BYTE *)a2 + 16) = 1;
LABEL_49:
  if ( !*((_BYTE *)a2 + 16) )
    sub_1804D67A0((DirectUI::Element *)a1, (__int64)a2);
}
