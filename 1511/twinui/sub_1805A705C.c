/*
 * XREFs of sub_1805A705C @ 0x1805A705C
 * Callers:
 *     sub_1805A6A10 @ 0x1805A6A10 (sub_1805A6A10.c)
 * Callees:
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A7600 @ 0x1805A7600 (sub_1805A7600.c)
 *     sub_1805A78E8 @ 0x1805A78E8 (sub_1805A78E8.c)
 *     sub_1805A7D24 @ 0x1805A7D24 (sub_1805A7D24.c)
 *     sub_1805A8084 @ 0x1805A8084 (sub_1805A8084.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 */

__int64 __fastcall sub_1805A705C(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rsi
  __int64 v4; // rbp
  char v6; // r14
  __int64 v7; // rdx
  DirectUI::Element *v8; // rcx
  __int64 v9; // rdx
  char v10; // r15
  __int64 v11; // rdx
  _DWORD *v12; // r8
  _QWORD *v13; // r11
  _QWORD *v14; // r11
  __int64 v15; // rcx
  unsigned __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_DWORD *)(a2 + 40);
  v4 = a1 + 200;
  v6 = 0;
  if ( (int)sub_1805AD1D8(a1 + 200, a2 + 40) >= 0 )
  {
    v8 = *(DirectUI::Element **)a2;
    v17 = 0LL;
    v6 = 1;
    sub_1805486FC(v8, (_DWORD *)(a2 + 32), (__int64)&v17);
    sub_1805AFB10(v4, v9, v2, &v17);
  }
  v10 = *(_BYTE *)(a1 + 356);
  if ( *(_BYTE *)(a1 + 328) )
  {
    v7 = (unsigned int)(*(_DWORD *)(a2 + 20) - 1);
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      sub_1805A74E0(a1, a2);
    }
    else if ( *(_DWORD *)(a2 + 20) == 3 && (int)sub_1805AD1D8(v4, v2) >= 0 )
    {
      sub_1805A78E8(a1, (unsigned int)*v2);
    }
  }
  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    sub_1805A7600(a1, a2);
  }
  else if ( *(_DWORD *)(a2 + 20) == 5 )
  {
    if ( (int)sub_1802F45F4((_QWORD *)(a1 + 248), v7, v2, &v17) < 0 )
    {
      if ( v6 )
      {
        LOBYTE(v12) = 1;
        sub_1805A8084(a1, (unsigned int)*v2, v12);
      }
      RemovePointerInteractionContext(*(_QWORD *)(a1 + 40), (unsigned int)*v2);
      v15 = *(_QWORD *)(a1 + 104);
      if ( v15 )
        RemovePointerInteractionContext(v15, (unsigned int)*v2);
      sub_1805A7D24(a1);
    }
    else if ( (int)sub_1802F45F4(v13, v11, v12, &v17) >= 0 )
    {
      sub_1802F4F50(v14, v17);
    }
  }
  if ( (v10 || *(_BYTE *)(a1 + 356)) && *(_DWORD *)(a2 + 20) != 5 )
    *(_BYTE *)(a2 + 8) = 1;
  return 0LL;
}
