/*
 * XREFs of sub_1803F9A98 @ 0x1803F9A98
 * Callers:
 *     sub_1803F0BA0 @ 0x1803F0BA0 (sub_1803F0BA0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F9350 @ 0x1803F9350 (sub_1803F9350.c)
 *     sub_1804001D0 @ 0x1804001D0 (sub_1804001D0.c)
 */

__int64 __fastcall sub_1803F9A98(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // esi
  int v6; // r9d
  int v7; // edx
  _DWORD *v8; // rcx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp+10h] BYREF

  v13 = a1;
  *a3 = 0LL;
  v14 = 0LL;
  sub_1804001D0(&v14);
  v4 = sub_1803F9350(&v14, &v13, (__int64)&unk_1806C76F0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 79;
LABEL_10:
    sub_1800E45D0(
      (int)retaddr,
      v7,
      (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcloseanimationcoordinator.cpp",
      v6);
    goto LABEL_11;
  }
  *a3 = 0LL;
  if ( sub_180095C50(dword_1805F85A0, &iid) )
  {
    v10 = v14;
    *a3 = v14;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    v5 = 0;
  }
  else if ( sub_180095C50(v8, v8) )
  {
    v9 = v14;
    v5 = 0;
    *a3 = v14;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v5 = -2147467262;
  }
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 80;
    goto LABEL_10;
  }
LABEL_11:
  sub_1804001D0(&v14);
  return (unsigned int)v5;
}
