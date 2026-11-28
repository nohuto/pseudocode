/*
 * XREFs of sub_180346330 @ 0x180346330
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180323C8C @ 0x180323C8C (sub_180323C8C.c)
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 *     sub_1803418AC @ 0x1803418AC (sub_1803418AC.c)
 *     sub_180341934 @ 0x180341934 (sub_180341934.c)
 *     sub_180343AAC @ 0x180343AAC (sub_180343AAC.c)
 *     sub_180343CB4 @ 0x180343CB4 (sub_180343CB4.c)
 *     sub_180344C88 @ 0x180344C88 (sub_180344C88.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 *     sub_1803467B4 @ 0x1803467B4 (sub_1803467B4.c)
 *     sub_180346E48 @ 0x180346E48 (sub_180346E48.c)
 *     sub_180347518 @ 0x180347518 (sub_180347518.c)
 *     sub_180347738 @ 0x180347738 (sub_180347738.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 *     sub_180347E04 @ 0x180347E04 (sub_180347E04.c)
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_180346330(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // esi
  int v8; // eax
  _QWORD *v9; // rcx
  __int64 v10; // rsi
  char v11; // al
  __int64 v12; // rdi
  signed __int64 v13; // rbx
  _DWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v18; // rax
  __int64 v19; // rax
  unsigned __int64 v21; // [rsp+30h] [rbp-40h]
  __int128 v22; // [rsp+40h] [rbp-30h]
  __int128 v23; // [rsp+50h] [rbp-20h]
  unsigned __int64 v24; // [rsp+B0h] [rbp+40h] BYREF
  int v25; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+50h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AC50);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 56LL))(*(_QWORD *)(a1 + 240));
  v4 = *(_QWORD *)(a1 + 600);
  LODWORD(v21) = 0;
  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 0x100000000LL;
  *(_QWORD *)&v23 = -1LL;
  *((_QWORD *)&v23 + 1) = 0x100000000LL;
  *(_DWORD *)(a1 + 612) = 2;
  *(_DWORD *)(a1 + 252) = -1;
  *(_DWORD *)(a1 + 348) = -1;
  *(_DWORD *)(a1 + 352) = 0;
  *(_WORD *)(a1 + 356) = 256;
  *(_BYTE *)(a1 + 358) = 0;
  *(_WORD *)(a1 + 441) = 256;
  v24 = 0LL;
  *(_QWORD *)(a1 + 652) = 0LL;
  *(_WORD *)(a1 + 444) = 0;
  *(_OWORD *)(a1 + 360) = v21;
  *(_OWORD *)(a1 + 376) = v22;
  *(_OWORD *)(a1 + 392) = v23;
  *(_QWORD *)(a1 + 408) = 0LL;
  if ( v4 )
  {
    sub_1803477B4(a1, v4, 0LL);
    sub_1801489A4(a1 + 592);
  }
  LOBYTE(v4) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 224) + 648LL))(*(_QWORD *)(a1 + 224), v4);
  v5 = *(_QWORD *)(a2 + 56);
  v25 = -1;
  v7 = sub_180344EAC(a1, v5, (__int64)&v25);
  if ( v7 >= 0 )
  {
    v24 = 0LL;
    v8 = sub_1802F45F4((_QWORD *)(a1 + 496), v6, &v25, &v24);
    v9 = (_QWORD *)(a1 + 496);
    if ( v8 < 0 )
      sub_1801E312C((__int64)v9);
    else
      sub_1802F4F50(v9, v24);
    v26 = sub_18057D958(*(_QWORD *)(a2 + 56), qword_180761C68);
    v10 = v26;
    v11 = sub_180343CB4(a1, *(_QWORD *)(v26 + 240), v25, a1 + 496, 1);
    v12 = *(_QWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 256) = v25;
    *(_BYTE *)(a1 + 446) = v11;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 192LL))(v12, 0LL);
    v24 = 0LL;
    sub_180344C88((_QWORD *)a1, v10, (__int64 *)&v24);
    v13 = v24;
    if ( v24 )
    {
      v24 = a1;
      sub_180341934(v13, (__int64)&v24);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 224LL))(
           *(_QWORD *)(a1 + 232),
           *(unsigned int *)(a1 + 256));
    if ( v7 >= 0 )
    {
      v7 = sub_180346E48(a1);
      if ( v7 >= 0 )
      {
        v7 = sub_180347518(a1);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 232) + 288LL))(
                 *(_QWORD *)(a1 + 232),
                 a1 + 496,
                 0LL);
          if ( v7 >= 0 )
            *(_BYTE *)(a1 + 447) = 1;
        }
      }
    }
    if ( v13 )
    {
      if ( (int)sub_1803245B4(v13) >= 0 )
      {
        v14 = (_DWORD *)sub_180341664(*(_QWORD *)(v13 + 16), *(_DWORD *)(v13 + 4), &v26);
        if ( *v14 == 1 )
        {
          *v14 = 2;
          ++*(_DWORD *)(v13 + 8);
          --*(_DWORD *)v13;
        }
      }
      sub_1803418AC(v13, (__int64)&v24);
      sub_180323C8C((void *)v13);
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 104LL))(
    *(_QWORD *)(a1 + 240),
    *(unsigned int *)(a1 + 256),
    *(_QWORD *)(a1 + 224));
  v15 = sub_18030A2A8(*(_QWORD *)(a2 + 56));
  if ( v15 )
  {
    LOBYTE(v16) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, v16);
  }
  if ( v7 < 0 )
    goto LABEL_30;
  DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a2 + 56));
  AddLayeredRef(DisplayNode);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 112LL))(*(_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 336) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 348) = *(_DWORD *)(a1 + 256);
  v7 = sub_1803467B4(a1);
  if ( v7 >= 0 )
  {
    sub_180343AAC(a1, *(DirectUI::Element **)(a2 + 56), 1);
    sub_180347E04(a1, *(_QWORD *)(a2 + 56), a2 + 32);
  }
  v18 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a2 + 56));
  ReleaseLayeredRef(v18);
  if ( v7 < 0 )
  {
LABEL_30:
    sub_180347738(a1, *(_QWORD *)(a2 + 56));
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 88LL))(*(_QWORD *)(a1 + 24), *(_QWORD *)(a2 + 56));
    v19 = sub_180309F88(*(_QWORD *)(a2 + 56));
    if ( v19 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 64LL))(v19, 0LL);
    sub_1803482D0(a1);
  }
  *(_DWORD *)(a1 + 612) = 3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659910);
  return (unsigned int)v7;
}
