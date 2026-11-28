/*
 * XREFs of sub_180007090 @ 0x180007090
 * Callers:
 *     sub_180007340 @ 0x180007340 (sub_180007340.c)
 *     sub_180518B30 @ 0x180518B30 (sub_180518B30.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 * Callees:
 *     sub_1800045FC @ 0x1800045FC (sub_1800045FC.c)
 *     sub_180004740 @ 0x180004740 (sub_180004740.c)
 *     sub_18000703C @ 0x18000703C (sub_18000703C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180047870 @ 0x180047870 (sub_180047870.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010A750 @ 0x18010A750 (sub_18010A750.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180007090(__int64 a1, int a2, int a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64); // rdi
  void (__fastcall *v13)(__int64); // rsi
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v15[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 == 1 && !*(_BYTE *)(a1 + 648) )
  {
    sub_1800E45D0(retaddr, 519LL, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", 2147947423LL);
    return 2147947423LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 160) == a2 )
      return 0LL;
    *(_DWORD *)(a1 + 160) = a2;
    *(_DWORD *)(a1 + 704) = a3;
    v6 = sub_18000703C(a1);
    if ( v6 < 0 )
      sub_180145174(
        retaddr,
        527LL,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (unsigned int)v6);
    sub_180047870();
    v19 = 0LL;
    sub_18008C238(&v19);
    v7 = sub_18009E0CC(a1 + 568, &v19);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        532LL,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (unsigned int)v7);
    }
    else
    {
      v14 = a1;
      sub_180007414(&v14);
      v16 = v19;
      v15[0] = a2;
      v15[1] = a3;
      sub_180007414(&v16);
      v17 = a1;
      sub_180007414(&v17);
      v8 = sub_1800045FC(v10, v9, *(_DWORD *)(a1 + 192), (__int64)v15);
      sub_180004740((__int64)v15);
      if ( v8 >= 0 )
      {
        v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
        if ( (char *)v11 == (char *)sub_18010A750 )
          sub_18010A750(a1);
        else
          v11(a1);
        sub_18008C238(&v19);
        return 0LL;
      }
      sub_1800E45D0(
        retaddr,
        552LL,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (unsigned int)v8);
      v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
      if ( (char *)v13 == (char *)sub_18010A750 )
        sub_18010A750(a1);
      else
        v13(a1);
    }
    sub_18008C238(&v19);
    return (unsigned int)v8;
  }
}
