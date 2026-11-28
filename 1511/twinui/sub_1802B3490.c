/*
 * XREFs of sub_1802B3490 @ 0x1802B3490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1802B1584 @ 0x1802B1584 (sub_1802B1584.c)
 *     sub_1802B1BCC @ 0x1802B1BCC (sub_1802B1BCC.c)
 *     sub_1802B1D48 @ 0x1802B1D48 (sub_1802B1D48.c)
 *     sub_1802B24F8 @ 0x1802B24F8 (sub_1802B24F8.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 *     sub_1802B391C @ 0x1802B391C (sub_1802B391C.c)
 *     sub_1802B3DB0 @ 0x1802B3DB0 (sub_1802B3DB0.c)
 *     sub_1802B3E28 @ 0x1802B3E28 (sub_1802B3E28.c)
 *     sub_1802B6AF4 @ 0x1802B6AF4 (sub_1802B6AF4.c)
 *     sub_1802B6B84 @ 0x1802B6B84 (sub_1802B6B84.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 *     sub_1802B7C2C @ 0x1802B7C2C (sub_1802B7C2C.c)
 *     sub_1802B7F1C @ 0x1802B7F1C (sub_1802B7F1C.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

void __fastcall sub_1802B3490(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rdi
  LPVOID v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  int CheckedState; // eax
  __int64 v11; // rdx
  bool v12; // di
  char v13; // bl
  int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rdx
  unsigned __int16 ID; // bx
  __int64 v21; // rdi
  LPVOID v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  _BYTE v25[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v26; // [rsp+28h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-30h]
  __int64 v28; // [rsp+38h] [rbp-28h]
  __int64 v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+48h] [rbp-18h]
  __int64 v31; // [rsp+50h] [rbp-10h]
  __int64 (*v32)(void); // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+48h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)(a1 + 160) + 40LL))(
           *(_QWORD *)(a1 + 160),
           a3,
           v25) )
    {
      if ( (int)sub_18034A1A8(a1 + 280, a3, &v32) < 0 )
      {
LABEL_51:
        *(_BYTE *)(a3 + 16) = 1;
        return;
      }
      sub_1802B3E28(a1 - 40, *(_QWORD *)a3);
LABEL_5:
      sub_1802B2E48(a1 - 40, v32);
      goto LABEL_51;
    }
    v32 = (__int64 (*)(void))sub_180162360;
    if ( sub_1802B1BCC((__int64 (__fastcall **)(char *))&v32, (_QWORD *)(a3 + 8)) )
    {
      sub_1802B3E28(a1 - 40, *(_QWORD *)(a3 + 40));
      goto LABEL_51;
    }
    v32 = DirectUI::TouchButton::Click;
    if ( !sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v32) )
      return;
    v5 = *(DirectUI::Element **)a3;
    if ( *(_QWORD *)a3 == *(_QWORD *)(a1 + 152) )
    {
      if ( (int)sub_18034A1A8(a1 + 280, a1 + 128, &v32) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != *(DirectUI::Element **)(a1 + 136) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      v21 = *(_QWORD *)(a1 + 1520);
      v22 = sub_1802B2A84();
      if ( sub_1800C8618((__int64)v22) )
      {
        v23 = *(_QWORD *)(a1 + 232);
        sub_1802B2A84();
        sub_1802B24F8(v24, v23, v21 + 8);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 288LL))(*(_QWORD *)(a1 + 24));
      sub_1802B7C2C((void *)(a1 - 40));
      sub_1802B1D48((_QWORD *)(a1 - 40));
      sub_1802B79A0(a1 - 40, 0LL, 2LL, 0LL);
      goto LABEL_51;
    }
    v6 = *(_QWORD *)(a1 + 1520);
    v7 = sub_1802B2A84();
    if ( sub_1800C8618((__int64)v7) )
    {
      v8 = *(_QWORD *)(a1 + 232);
      sub_1802B2A84();
      sub_1802B391C(v9, v8, v6 + 8);
    }
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 352LL))(*(_QWORD *)(a1 + 24), &v33);
    if ( *(_DWORD *)(a1 + 268) )
      *(_DWORD *)(a1 + 388) |= 8u;
    CheckedState = DirectUI::TouchCheckBox::GetCheckedState(*(_QWORD *)(a1 + 144));
    v12 = CheckedState == 1;
    v13 = 0;
    if ( (*(_BYTE *)(a1 + 388) & 0x41) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 368) & 0x40) == 0 )
      {
        *(_DWORD *)(a1 + 388) |= 2u;
        if ( CheckedState != 1 )
          v12 = (*(_BYTE *)(a1 + 368) & 4) != 0;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        sub_1800C57DC((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)sub_1802B6AF4(a1 - 40, &v26) >= 0 )
          sub_180548ADC(*(_QWORD *)(a1 + 144), v26, 0LL);
        sub_1800C57DC((__int64)&v26);
      }
      if ( (*(_BYTE *)(a1 + 388) & 1) != 0 )
      {
        v14 = 1;
        if ( *(_QWORD *)(a1 + 296) )
        {
          v15 = 0LL;
          do
          {
            if ( (unsigned int)v15 >= *(_DWORD *)(a1 + 284) )
              break;
            v16 = *(_QWORD *)(a1 + 296);
            if ( *(_DWORD *)(v16 + 24 * v15) == 1 )
              v14 = sub_1802B1584((__int64)&v32, (DirectUI::Element **)(v16 + 8 + 24 * v15));
            v15 = (unsigned int)(v15 + 1);
          }
          while ( v14 );
        }
        v13 = 1;
      }
      *(_DWORD *)(a1 + 388) &= 0xFFFFFFBE;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      sub_1800C57DC((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      if ( (int)sub_1802B6B84(a1 - 40, &v29) >= 0 )
        sub_1805488E8(*(_QWORD *)(a1 + 32), L"HeadText", v29);
      sub_1800C57DC((__int64)&v29);
    }
    LOBYTE(v11) = v12;
    sub_1802B7F1C(a1 - 40, v11);
    v18 = *(_QWORD *)(a1 + 128);
    if ( v18 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 168LL))(*(_QWORD *)(a1 + 128));
LABEL_46:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 360LL))(*(_QWORD *)(a1 + 24), v33);
      goto LABEL_51;
    }
    if ( v13 )
    {
      if ( *(_DWORD *)(a1 + 256) )
      {
        v19 = *(_QWORD *)(a1 + 96);
LABEL_45:
        sub_1802B3DB0(v17, v19);
        goto LABEL_46;
      }
      if ( *(_DWORD *)(a1 + 264) )
      {
        v19 = *(_QWORD *)(a1 + 112);
        goto LABEL_45;
      }
    }
    if ( (*(_BYTE *)(a1 + 388) & 8) == 0 || !*(_DWORD *)(a1 + 268) )
      goto LABEL_46;
    v19 = *(_QWORD *)(a1 + 120);
    goto LABEL_45;
  }
}
