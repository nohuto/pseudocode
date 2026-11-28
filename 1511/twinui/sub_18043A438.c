/*
 * XREFs of sub_18043A438 @ 0x18043A438
 * Callers:
 *     sub_18043A1E0 @ 0x18043A1E0 (sub_18043A1E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B02E0 @ 0x1800B02E0 (sub_1800B02E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028E9B8 @ 0x18028E9B8 (sub_18028E9B8.c)
 *     sub_18043C214 @ 0x18043C214 (sub_18043C214.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043A438(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // edx
  __int128 v11; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+48h] BYREF

  v15 = 0LL;
  sub_180008184(&v15);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 240))(
         *(_QWORD *)(a1 + 240),
         &xmmword_1806A73C8,
         &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = *(_OWORD *)(a1 + 148);
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 56LL))(v15, &v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 345;
      goto LABEL_5;
    }
    v14 = 0LL;
    sub_180008184(&v14);
    v7 = sub_18043C214(a1, &v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        348,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
LABEL_15:
      sub_180008184(&v14);
      goto LABEL_16;
    }
    v13 = 0LL;
    sub_180008184((__int64 *)&v13);
    v8 = sub_1800B02E0(v14, &v13);
    v5 = v8;
    if ( v8 >= 0 )
    {
      sub_18010C694((volatile signed __int64 **)(a1 + 208));
      v8 = sub_18028E9B8(
             v13,
             *(const WCHAR **)(a1 + 280),
             a2,
             *(const WCHAR **)(a1 + 256),
             *(_QWORD *)(a1 + 240),
             *(_DWORD *)(a1 + 172),
             (_QWORD *)(a1 + 208));
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v9 = 362;
    }
    else
    {
      v9 = 351;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v8);
LABEL_14:
    sub_180008184((__int64 *)&v13);
    goto LABEL_15;
  }
  v6 = 341;
LABEL_5:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v4);
LABEL_16:
  sub_180008184(&v15);
  return v5;
}
