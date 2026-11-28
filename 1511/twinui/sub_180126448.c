/*
 * XREFs of sub_180126448 @ 0x180126448
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801257C4 @ 0x1801257C4 (sub_1801257C4.c)
 *     sub_1801263AC @ 0x1801263AC (sub_1801263AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180126448(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v6; // eax
  int v7; // esi
  _DWORD *v8; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // r9d
  int v12; // edx
  volatile signed __int32 *v13; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v15; // [rsp+50h] [rbp+28h] BYREF
  __int64 v16; // [rsp+58h] [rbp+30h] BYREF
  __int64 v17; // [rsp+60h] [rbp+38h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp+40h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = a5;
  v18 = 0LL;
  *a5 = 0LL;
  sub_1801263AC(&v18);
  v6 = sub_1801257C4((__int64 *)&v18, &v15, &v16, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = v6;
    v12 = 108;
LABEL_11:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp", v11);
    goto LABEL_6;
  }
  *v5 = 0LL;
  if ( sub_180095C50(&stru_180610ED0, &iid) )
  {
    v13 = v18;
    *v5 = v18;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    v7 = 0;
  }
  else if ( sub_180095C50(v8, v8) )
  {
    v10 = v18;
    v7 = 0;
    *v5 = v18;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v11 = v7;
    v12 = 109;
    goto LABEL_11;
  }
LABEL_6:
  sub_1801263AC(&v18);
  return (unsigned int)v7;
}
