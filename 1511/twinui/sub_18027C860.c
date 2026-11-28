/*
 * XREFs of sub_18027C860 @ 0x18027C860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B7CC @ 0x18027B7CC (sub_18027B7CC.c)
 *     sub_18027D314 @ 0x18027D314 (sub_18027D314.c)
 *     sub_18027D554 @ 0x18027D554 (sub_18027D554.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027C860(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // esi
  int v7; // edx
  __int64 v8; // [rsp+28h] [rbp-39h] BYREF
  int v9; // [rsp+30h] [rbp-31h] BYREF
  __int128 v10; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-9h] BYREF
  char v14; // [rsp+68h] [rbp+7h]
  __int64 v15; // [rsp+70h] [rbp+Fh]
  __int128 v16; // [rsp+78h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v15 = -2LL;
  v8 = a2;
  if ( !(unsigned __int8)sub_18027D554(a1 - 8) )
    return 0LL;
  v9 = 0;
  *(_QWORD *)&v10 = &v8;
  *((_QWORD *)&v10 + 1) = &v9;
  sub_18004AF84((__int64)v13, &v10);
  v5 = sub_18027D314(v4, v8, &v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v11, v12);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *(_QWORD *)&v10 = &v16;
      *((_QWORD *)&v10 + 1) = v11;
      v5 = sub_18027B7CC((RTL_SRWLOCK *)(a1 - 8), (__int128 **)&v10);
      v6 = v5;
      if ( v5 >= 0 )
      {
        *(_OWORD *)(a1 + 64) = v16;
        *(_BYTE *)(a1 + 80) = 1;
        v6 = 0;
        goto LABEL_11;
      }
      v7 = 441;
    }
    else
    {
      v7 = 435;
    }
  }
  else
  {
    v7 = 430;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
LABEL_11:
  if ( v14 )
  {
    v14 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v13[0] + 48LL))(*(_QWORD *)v13[0], *(unsigned int *)v13[1]);
  }
  return v6;
}
