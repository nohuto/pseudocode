/*
 * XREFs of sub_180063A50 @ 0x180063A50
 * Callers:
 *     sub_1800055F4 @ 0x1800055F4 (sub_1800055F4.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 * Callees:
 *     sub_18002D140 @ 0x18002D140 (sub_18002D140.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_180062B4C @ 0x180062B4C (sub_180062B4C.c)
 *     sub_18006A900 @ 0x18006A900 (sub_18006A900.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_180099880 @ 0x180099880 (sub_180099880.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18010FAE0 @ 0x18010FAE0 (sub_18010FAE0.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180063A50(__int64 a1)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD, __int128 *); // rsi
  __int64 v4; // rdx
  void (__fastcall *v5)(_QWORD, __int64); // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // rsi
  int v14; // eax
  __int64 (__fastcall *v15)(__int64); // rsi
  void (__fastcall *v16)(_QWORD, _QWORD); // rsi
  void *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v18; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v19; // [rsp+48h] [rbp+28h] BYREF
  __int64 v20; // [rsp+50h] [rbp+30h] BYREF

  v20 = 0LL;
  v2 = *(_QWORD *)(a1 + 2496);
  if ( v2 )
  {
    sub_18013EBF4(&v20);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 24LL);
    if ( v13 == sub_18002D140 )
      v14 = sub_18002D140(v2, (__int64)&unk_1805F98F8, &v20);
    else
      v14 = v13(v2, (__int64)&unk_1805F98F8, &v20);
    if ( v14 < 0 )
    {
      sub_180145174(retaddr, 426LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v14);
    }
    else
    {
      v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 72LL);
      if ( v15 == sub_18002E680 )
        sub_18002E680(v20);
      else
        v15(v20);
      v16 = *(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 2504) + 392LL);
      if ( (char *)v16 == (char *)sub_18006A900 )
        sub_18006A900(*(_QWORD *)(a1 + 2504), 0LL);
      else
        v16(*(_QWORD *)(a1 + 2504), 0LL);
    }
  }
  v3 = *(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 2464) + 24LL);
  if ( (char *)v3 == (char *)sub_180099830 )
    sub_180099830(*(_QWORD *)(a1 + 2464), &xmmword_1805EE448);
  else
    v3(*(_QWORD *)(a1 + 2464), &xmmword_1805EE448);
  v5 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 2464) + 32LL);
  LOBYTE(v4) = 1;
  if ( (char *)v5 == (char *)sub_180099880 )
    sub_180099880(*(_QWORD *)(a1 + 2464), v4);
  else
    v5(*(_QWORD *)(a1 + 2464), v4);
  v6 = sub_180062B4C(a1, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 439LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v6);
  }
  else
  {
    v19 = 0;
    v8 = *(_QWORD *)(a1 + 2424);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v8 + 24LL))(*(_QWORD *)(a1 + 2424), &v19);
    v18 = 0;
    v9 = *(_QWORD *)(a1 + 2432);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v9 + 24LL))(*(_QWORD *)(a1 + 2432), &v18);
    v10 = sub_18010F8F8();
    if ( (unsigned __int8)sub_1800C8618(v10) )
    {
      sub_18010F8F8();
      sub_18010FAE0(v11, v19, v18, a1 + 2536);
    }
    v7 = 0;
  }
  sub_18013EBF4(&v20);
  return v7;
}
