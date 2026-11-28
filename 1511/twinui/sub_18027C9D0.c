/*
 * XREFs of sub_18027C9D0 @ 0x18027C9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B638 @ 0x18027B638 (sub_18027B638.c)
 *     sub_18027B88C @ 0x18027B88C (sub_18027B88C.c)
 *     sub_18027D314 @ 0x18027D314 (sub_18027D314.c)
 *     sub_18027D554 @ 0x18027D554 (sub_18027D554.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027C9D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // edx
  int v10; // [rsp+20h] [rbp-49h] BYREF
  __int64 v11; // [rsp+28h] [rbp-41h] BYREF
  __int128 v12; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-19h] BYREF
  char v16; // [rsp+60h] [rbp-9h]
  __int64 v17; // [rsp+68h] [rbp-1h]
  __int128 v18; // [rsp+70h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v17 = -2LL;
  v11 = a2;
  *a3 = 0LL;
  if ( !(unsigned __int8)sub_18027D554(a1 - 8) )
    return 0LL;
  v10 = 0;
  *(_QWORD *)&v12 = &v11;
  *((_QWORD *)&v12 + 1) = &v10;
  sub_18004AF84((__int64)v15, &v12);
  v7 = sub_18027D314(v6, v11, &v18);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v13, v14);
    v8 = v7;
    if ( v7 >= 0 )
    {
      *(_QWORD *)&v12 = &v18;
      *((_QWORD *)&v12 + 1) = v13;
      v7 = sub_18027B88C((RTL_SRWLOCK *)(a1 - 8), (__int128 **)&v12);
      v8 = v7;
      if ( v7 >= 0 )
      {
        *(_OWORD *)(a1 + 64) = v18;
        *(_BYTE *)(a1 + 80) = 0;
        v7 = sub_18027B638(a3);
        v8 = v7;
        if ( v7 >= 0 )
        {
          v10 = 2;
          v8 = 0;
          goto LABEL_13;
        }
        v9 = 407;
      }
      else
      {
        v9 = 401;
      }
    }
    else
    {
      v9 = 395;
    }
  }
  else
  {
    v9 = 390;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
LABEL_13:
  if ( v16 )
  {
    v16 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v15[0] + 48LL))(*(_QWORD *)v15[0], *(unsigned int *)v15[1]);
  }
  return v8;
}
