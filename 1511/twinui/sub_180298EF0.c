/*
 * XREFs of sub_180298EF0 @ 0x180298EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     sub_1801439E0 @ 0x1801439E0 (sub_1801439E0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180298EF0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // edx
  __int64 v7; // rsi
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rcx
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  __int64 *v14; // [rsp+28h] [rbp-29h] BYREF
  __int64 v15; // [rsp+30h] [rbp-21h] BYREF
  __int64 v16; // [rsp+38h] [rbp-19h] BYREF
  __int64 v17; // [rsp+40h] [rbp-11h] BYREF
  int v18; // [rsp+48h] [rbp-9h]
  __int64 v19; // [rsp+50h] [rbp-1h] BYREF
  int v20; // [rsp+58h] [rbp+7h]
  __int64 v21; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  __int64 v23; // [rsp+80h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = -2LL;
  v16 = 0LL;
  v4 = sub_180136D84((_QWORD *)(a2 + 40), &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = std::money_put<char,std::ostreambuf_iterator<char>>::do_put(a1 - 64, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 469;
      goto LABEL_5;
    }
    v17 = 0LL;
    v18 = 0;
    v7 = v16;
    v14 = &v17;
    v15 = 0LL;
    v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1F70);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(
           v7,
           v8[1].Reserved.Reserved1,
           &v15);
    v23 = 0LL;
    sub_18010AAA4(&v19, v15);
    v9 = v17;
    v17 = v19;
    v19 = v9;
    LODWORD(v9) = v18;
    v18 = v20;
    v20 = v9;
    sub_18010AA5C(&v19);
    if ( v5 >= 0 )
    {
      if ( v17
        && (WindowsDeleteString(*(HSTRING *)(a1 + 328)),
            *(_QWORD *)(a1 + 328) = 0LL,
            v14 = (__int64 *)v17,
            LODWORD(v15) = v18,
            v12 = sub_1801439E0(&v14, (_QWORD *)(a1 + 328)),
            v5 = v12,
            v12 < 0) )
      {
        v11 = 475;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 409)
          || (*(_BYTE *)(a1 + 409) = 0, v12 = sub_1800A2394((unsigned int *)(a1 + 64), 4u), v5 = v12, v12 >= 0) )
        {
          v5 = 0;
          goto LABEL_17;
        }
        v11 = 483;
      }
      v10 = v12;
    }
    else
    {
      v10 = v5;
      v11 = 472;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v10);
LABEL_17:
    sub_18010AA5C(&v17);
    goto LABEL_18;
  }
  v6 = 453;
LABEL_5:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v4);
LABEL_18:
  sub_180008184(&v16);
  return (unsigned int)v5;
}
