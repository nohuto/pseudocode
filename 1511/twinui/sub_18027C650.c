/*
 * XREFs of sub_18027C650 @ 0x18027C650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_18027B638 @ 0x18027B638 (sub_18027B638.c)
 *     sub_18027B94C @ 0x18027B94C (sub_18027B94C.c)
 *     sub_18027D314 @ 0x18027D314 (sub_18027D314.c)
 *     sub_18027D434 @ 0x18027D434 (sub_18027D434.c)
 *     sub_18027D554 @ 0x18027D554 (sub_18027D554.c)
 *     sub_18027D72C @ 0x18027D72C (sub_18027D72C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027C650(__int64 a1, __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v5; // r15
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  void **v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  __int64 v14; // [rsp+20h] [rbp-59h] BYREF
  int v15; // [rsp+28h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-49h] BYREF
  __int128 v17; // [rsp+38h] [rbp-41h] BYREF
  _BYTE *v18; // [rsp+48h] [rbp-31h]
  _BYTE v19[8]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-19h] BYREF
  char v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  __int128 v24; // [rsp+80h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v23 = -2LL;
  v14 = a2;
  *a3 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 - 8);
  if ( !(unsigned __int8)sub_18027D554(a1 - 8) )
    return 0LL;
  v15 = 0;
  *(_QWORD *)&v17 = &v14;
  *((_QWORD *)&v17 + 1) = &v15;
  sub_18004AF84((__int64)v21, &v17);
  v8 = sub_18027D314(v7, v14, &v24);
  v9 = v8;
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v10 = unknown_libname_160(&pv);
    v12 = sub_18027D434(v11, v14, v10);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v14 + 24LL))(v14, v19, v20);
      v9 = v12;
      if ( v12 >= 0 )
      {
        *(_QWORD *)&v17 = &v24;
        *((_QWORD *)&v17 + 1) = &pv;
        v18 = v19;
        v12 = sub_18027B94C(v5, (__int64)&v17);
        v9 = v12;
        if ( v12 >= 0 )
        {
          v12 = sub_18027D72C(v5, v14, &v24);
          v9 = v12;
          if ( v12 >= 0 )
          {
            *(_OWORD *)(a1 + 64) = v24;
            *(_BYTE *)(a1 + 80) = 0;
            v12 = sub_18027B638(a3);
            v9 = v12;
            if ( v12 >= 0 )
            {
              v15 = 2;
              v9 = 0;
LABEL_17:
              if ( pv )
                CoTaskMemFree(pv);
              goto LABEL_19;
            }
            v13 = 365;
          }
          else
          {
            v13 = 359;
          }
        }
        else
        {
          v13 = 357;
        }
      }
      else
      {
        v13 = 351;
      }
    }
    else
    {
      v13 = 346;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v12);
    goto LABEL_17;
  }
  sub_1800E45D0((int)retaddr, 342, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v8);
LABEL_19:
  if ( v22 )
  {
    v22 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v21[0] + 48LL))(*(_QWORD *)v21[0], *(unsigned int *)v21[1]);
  }
  return v9;
}
