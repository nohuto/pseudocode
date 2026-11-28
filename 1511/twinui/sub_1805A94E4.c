/*
 * XREFs of sub_1805A94E4 @ 0x1805A94E4
 * Callers:
 *     sub_1805A8DE0 @ 0x1805A8DE0 (sub_1805A8DE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 */

__int64 __fastcall sub_1805A94E4(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbp
  __int64 v4; // r14
  __int64 v6; // rdx
  DirectUI::Element *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _DWORD *v10; // r8
  _QWORD *v11; // r11
  _QWORD *v12; // r11
  unsigned __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_DWORD *)(a2 + 40);
  v4 = a1 + 40;
  if ( (int)sub_1805AD1D8(a1 + 40, a2 + 40) >= 0 )
  {
    v7 = *(DirectUI::Element **)a2;
    v14 = 0LL;
    sub_1805486FC(v7, (_DWORD *)(a2 + 32), (__int64)&v14);
    sub_1805AFB10(v4, v8, v2, &v14);
  }
  if ( *(_BYTE *)(a1 + 210) )
  {
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      if ( !qword_180762938 || qword_180762938 == a1 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 104LL))(a1, a2);
    }
    else if ( *(_DWORD *)(a2 + 20) == 3 )
    {
      if ( (int)sub_1805AD1D8(v4, v2) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 112LL))(a1, a2);
    }
    else if ( *(_DWORD *)(a2 + 20) == 4 && (int)sub_1805AD1D8(v4, v2) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 120LL))(a1, a2);
    }
  }
  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    if ( (int)sub_1805AD1D8(v4, v2) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 128LL))(a1, a2);
  }
  else if ( *(_DWORD *)(a2 + 20) == 5 )
  {
    if ( (int)sub_1802F45F4((_QWORD *)(a1 + 136), v6, v2, &v14) < 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 136LL))(a1, a2);
    }
    else if ( (int)sub_1802F45F4(v11, v9, v10, &v14) >= 0 )
    {
      sub_1802F4F50(v12, v14);
    }
  }
  return 0LL;
}
