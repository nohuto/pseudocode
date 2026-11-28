/*
 * XREFs of sub_18008BB90 @ 0x18008BB90
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18002C400 @ 0x18002C400 (sub_18002C400.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18003C0A8 @ 0x18003C0A8 (sub_18003C0A8.c)
 *     sub_18003C3F8 @ 0x18003C3F8 (sub_18003C3F8.c)
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 *     sub_180046C98 @ 0x180046C98 (sub_180046C98.c)
 *     sub_180089F8C @ 0x180089F8C (sub_180089F8C.c)
 *     sub_18008A084 @ 0x18008A084 (sub_18008A084.c)
 *     sub_1800BCC0C @ 0x1800BCC0C (sub_1800BCC0C.c)
 *     sub_1800C28C0 @ 0x1800C28C0 (sub_1800C28C0.c)
 *     sub_1800C2FE8 @ 0x1800C2FE8 (sub_1800C2FE8.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800DE5C0 @ 0x1800DE5C0 (sub_1800DE5C0.c)
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 *     sub_1800FB624 @ 0x1800FB624 (sub_1800FB624.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800BD820 @ 0x1800BD820 (sub_1800BD820.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008BB90(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v6; // esi
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // rsi
  __int64 (__fastcall *v8)(_QWORD, __int64, _QWORD *); // rbp
  _DWORD *v9; // r8
  _QWORD *v10; // r9

  *a4 = 0LL;
  v6 = -2147024809;
  if ( a2 < *(_DWORD *)(a1 + 48) )
  {
    v7 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 40) + 8LL * a2);
    v8 = **v7;
    if ( (char *)v8 == (char *)sub_180096730 )
    {
      *a4 = 0LL;
      if ( (unsigned int)sub_180095C50(a3, &iid) )
      {
        *v10 = v7;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *)))(*v7)[1])(v7);
        return 0;
      }
      else
      {
        if ( *v9 == 1138479776 && v9[1] == 1200774844 && v9[2] == 490878874 && v9[3] == 1636326469
          || *v9 == 196430241 && v9[1] == 1206774502 && v9[2] == 617258674 && v9[3] == -1918016274 )
        {
          *v10 = v7;
          v6 = 0;
        }
        else
        {
          v6 = sub_18011F550(v7 + 25, a3, v10);
          if ( v6 < 0 )
            return (unsigned int)v6;
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      }
    }
    else if ( (char *)v8 == (char *)sub_1800BD820 )
    {
      return (unsigned int)sub_1800BD820(v7, a3, a4);
    }
    else
    {
      return (unsigned int)v8(v7, a3, a4);
    }
  }
  return (unsigned int)v6;
}
