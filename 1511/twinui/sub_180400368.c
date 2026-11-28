/*
 * XREFs of sub_180400368 @ 0x180400368
 * Callers:
 *     sub_1803FCDE0 @ 0x1803FCDE0 (sub_1803FCDE0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FFBE4 @ 0x1803FFBE4 (sub_1803FFBE4.c)
 *     sub_1804001D0 @ 0x1804001D0 (sub_1804001D0.c)
 */

__int64 __fastcall sub_180400368(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  int v6; // esi
  int v7; // r9d
  int v8; // edx
  _DWORD *v9; // rcx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  *a4 = 0LL;
  v16 = 0LL;
  sub_1804001D0(&v16);
  v5 = sub_1803FFBE4((__int64 *)&v16, &v15, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 129;
LABEL_10:
    sub_1800E45D0(
      (int)retaddr,
      v8,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
      v7);
    goto LABEL_11;
  }
  *a4 = 0LL;
  if ( sub_180095C50(dword_1805F85A0, &iid) )
  {
    v11 = v16;
    *a4 = v16;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    v6 = 0;
  }
  else if ( sub_180095C50(v9, v9) )
  {
    v10 = v16;
    v6 = 0;
    *a4 = v16;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 130;
    goto LABEL_10;
  }
LABEL_11:
  sub_1804001D0(&v16);
  return (unsigned int)v6;
}
