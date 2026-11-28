/*
 * XREFs of sub_1802879D0 @ 0x1802879D0
 * Callers:
 *     sub_180287BA0 @ 0x180287BA0 (sub_180287BA0.c)
 *     sub_180289B28 @ 0x180289B28 (sub_180289B28.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802857EC @ 0x1802857EC (sub_1802857EC.c)
 *     sub_1802880CC @ 0x1802880CC (sub_1802880CC.c)
 *     sub_1802883E4 @ 0x1802883E4 (sub_1802883E4.c)
 *     sub_18028C4DC @ 0x18028C4DC (sub_18028C4DC.c)
 */

__int64 __fastcall sub_1802879D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v5; // xmm1
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 result; // rax
  int v11; // ebx
  int v12; // edx
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // ecx
  __int128 v16; // xmm0
  int v17; // [rsp+20h] [rbp-59h] BYREF
  _DWORD v18[3]; // [rsp+24h] [rbp-55h] BYREF
  __int128 v19; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v20[6]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v21; // [rsp+70h] [rbp-9h] BYREF
  __int128 v22; // [rsp+80h] [rbp+7h] BYREF
  __int128 v23; // [rsp+90h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_QWORD *)&v23 = 0LL;
  HIDWORD(v23) = 100;
  BYTE8(v23) = 0;
  v5 = v23;
  LODWORD(v23) = 100;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = v5;
  v22 = 0LL;
  v7 = sub_18028C4DC(a2, &v22);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 170;
LABEL_3:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v7);
    return v8;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 24) + 56LL))(*(_QWORD *)(a1 + 24), v20);
  sub_1802857EC(v20, v23);
  v11 = v20[0];
  *(_QWORD *)&v19 = v20[0];
  v21 = v22;
  if ( (int)sub_1802883E4(a1, a2, &v22, &v17) >= 0 )
  {
    v12 = v17;
  }
  else
  {
    v12 = 130 * (int)v23 / 100;
    v17 = v12;
  }
  v13 = (unsigned int)(DWORD1(v19) + DWORD1(v21));
  DWORD2(v21) = DWORD2(v22) - v12;
  HIDWORD(v21) = DWORD1(v19) + DWORD1(v21);
  LODWORD(v21) = DWORD2(v22) - v12 - v11;
  v19 = v21;
  v7 = sub_1802880CC(v13, a2, &v19, &v21, v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 190;
    goto LABEL_3;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 360LL))(a2, v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 194;
    goto LABEL_3;
  }
  v14 = v18[0];
  if ( v18[0] )
  {
    v15 = DWORD2(v22) + v22 - v21;
    LODWORD(v21) = DWORD2(v22) + v22 - DWORD2(v21);
    DWORD2(v21) = v15;
  }
  v16 = v21;
  *(_DWORD *)(a3 + 28) = v23;
  *(_DWORD *)(a3 + 16) = 0;
  *(_BYTE *)(a3 + 24) = v14 != 0;
  result = 0LL;
  *(_OWORD *)a3 = v16;
  return result;
}
