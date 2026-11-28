/*
 * XREFs of sub_18031D108 @ 0x18031D108
 * Callers:
 *     sub_18030C8A0 @ 0x18030C8A0 (sub_18030C8A0.c)
 *     sub_18030E230 @ 0x18030E230 (sub_18030E230.c)
 *     sub_18030EBE0 @ 0x18030EBE0 (sub_18030EBE0.c)
 *     sub_18030ED90 @ 0x18030ED90 (sub_18030ED90.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_180312280 @ 0x180312280 (sub_180312280.c)
 *     sub_18031A0BC @ 0x18031A0BC (sub_18031A0BC.c)
 *     sub_18031A3BC @ 0x18031A3BC (sub_18031A3BC.c)
 *     sub_18031A6D0 @ 0x18031A6D0 (sub_18031A6D0.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 *     sub_18031E818 @ 0x18031E818 (sub_18031E818.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308C78 @ 0x180308C78 (sub_180308C78.c)
 *     sub_180308E68 @ 0x180308E68 (sub_180308E68.c)
 *     sub_180309908 @ 0x180309908 (sub_180309908.c)
 *     sub_180309990 @ 0x180309990 (sub_180309990.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180318804 @ 0x180318804 (sub_180318804.c)
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 *     sub_18031D630 @ 0x18031D630 (sub_18031D630.c)
 *     sub_18031EA54 @ 0x18031EA54 (sub_18031EA54.c)
 *     sub_18031EBF4 @ 0x18031EBF4 (sub_18031EBF4.c)
 *     sub_180324FB0 @ 0x180324FB0 (sub_180324FB0.c)
 *     sub_180329C04 @ 0x180329C04 (sub_180329C04.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 *     sub_18057CA98 @ 0x18057CA98 (sub_18057CA98.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

void __fastcall sub_18031D108(__int64 a1, char a2, int a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rdi
  char v10; // al
  __int64 v11; // rdx
  DirectUI::Element *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  DirectUI::Element *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  DirectUI::Element *v20; // rdi
  __int64 *v21; // rsi
  __int64 v22; // rdi
  unsigned __int64 *v23; // rbx
  const EVENT_DESCRIPTOR *v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v26[8]; // [rsp+28h] [rbp-28h] BYREF
  void *v27; // [rsp+30h] [rbp-20h]
  char v28; // [rsp+48h] [rbp-8h]
  char *v29; // [rsp+80h] [rbp+30h] BYREF
  char v30; // [rsp+88h] [rbp+38h] BYREF

  v30 = a2;
  if ( *(_BYTE *)(a1 + 1362) != a2
    && !(unsigned __int8)sub_180596678()
    && sub_18030546C(a1)
    && (*(_DWORD *)(a1 + 208) & 0x4000) != 0 )
  {
    if ( v30 )
    {
      if ( (a3 & 1) != 0 )
        sub_18031D630(a1, 0LL);
      else
        *(_BYTE *)(a1 + 1371) = 0;
    }
    if ( (a3 & 1) == 0 )
    {
      if ( v30 )
      {
        if ( (qword_18075F640 & 0x8000) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065B0C0);
        v8 = *(_QWORD *)(a1 + 288);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 120LL))(v8);
      }
      else
      {
        if ( (qword_18075F640 & 0x8000) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065B980);
        v9 = *(_QWORD *)(a1 + 288);
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 128LL))(v9);
      }
    }
    LOBYTE(v7) = v30;
    sub_1803199B4(a1, 4u, v7);
    v10 = v30;
    *(_BYTE *)(a1 + 1362) = v30;
    *(_DWORD *)(a1 + 1380) = a3;
    if ( v10 )
    {
      *(_DWORD *)(a1 + 1312) = a4;
      if ( a4 )
      {
        LOBYTE(v11) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
        sub_18031EBF4(a1, v11, 0LL, 0LL);
      }
    }
    v12 = *(DirectUI::Element **)(a1 + 352);
    v27 = off_18075DF10;
    v28 = *(_BYTE *)(a1 + 1362);
    if ( v12 )
      DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v26, 1, 0);
    *(_BYTE *)(a1 + 1110) = *(_BYTE *)(a1 + 1362);
    sub_18033CC14(a1 + 1024, 0LL);
    if ( !v30 )
    {
      v13 = *(_QWORD *)(a1 + 184);
      if ( !v13 || ((*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(*(_QWORD *)(a1 + 184), 0LL), !v30) )
        sub_180316AB4(a1);
    }
    if ( (a3 & 1) == 0 )
    {
      sub_180329C04(*(_QWORD *)(a1 + 368));
      if ( (*(_BYTE *)(a1 + 1376) & 2) != 0 )
      {
        v29 = &v30;
        v14 = sub_18030546C(a1);
        sub_180309908(v14 + 192, (__int64)&v29);
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
      {
        v29 = &v30;
        v15 = sub_18030546C(a1);
        sub_180309990(v15 + 192, (__int64)&v29);
      }
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 112LL))(a1 + 32);
    if ( (*(_BYTE *)(a1 + 1376) & 1) != 0 )
    {
      LOBYTE(v16) = v30;
      sub_180324FB0(a1 + 1184, v16);
    }
    if ( sub_18030546C(a1) && (a3 & 1) == 0 )
    {
      if ( (*(_BYTE *)(a1 + 1376) & 4) != 0 )
      {
        if ( *(_BYTE *)(a1 + 1362) )
        {
          v17 = (DirectUI::Element *)sub_18030546C(a1);
          if ( DirectUI::Element::GetRoot(v17) )
          {
            v18 = sub_18030546C(a1);
            sub_18057CA98(v18);
          }
        }
        v29 = (char *)a1;
        v19 = sub_18030546C(a1);
        sub_180308C78(v19 + 216, (__int64)&v29);
      }
      else
      {
        v20 = (DirectUI::Element *)sub_18030546C(a1);
        sub_1801489A4(a1 + 1320);
        if ( v20 )
        {
          *(_QWORD *)(a1 + 1328) = v20;
          if ( (int)DirectUI::Element::AddListener(v20, (struct DirectUI::IElementListener *)(a1 + 1320)) < 0 )
            *(_QWORD *)(a1 + 1328) = 0LL;
        }
        v21 = *(__int64 **)(a1 + 248);
        v29 = 0LL;
        v22 = *v21;
        v23 = sub_180318804(a1, (unsigned __int64 *)&v25, 1);
        if ( (*(int (__fastcall **)(__int64 *, unsigned __int64 *, char **, _QWORD))(v22 + 144))(v21, v23, &v29, 0LL) >= 0
          && v29 )
        {
          v25 = a1;
          sub_180308E68((__int64)v29, (__int64)&v25);
        }
        sub_1802ED758(&v29);
      }
    }
    sub_18031EA54(a1);
    if ( v30 )
    {
      if ( (qword_18075F640 & 0x8000) == 0 )
        return;
      v24 = (const EVENT_DESCRIPTOR *)&unk_18065BD70;
    }
    else
    {
      if ( (qword_18075F640 & 0x8000) == 0 )
        return;
      v24 = (const EVENT_DESCRIPTOR *)&unk_18065B070;
    }
    sub_1800E4BC4(RegHandle, v24);
  }
}
