/*
 * XREFs of sub_180400A24 @ 0x180400A24
 * Callers:
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804001D0 @ 0x1804001D0 (sub_1804001D0.c)
 *     sub_18040045C @ 0x18040045C (sub_18040045C.c)
 */

__int64 __fastcall sub_180400A24(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v7; // eax
  int v8; // esi
  int v9; // r9d
  int v10; // edx
  _DWORD *v11; // rcx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp+20h] BYREF

  v17 = a3;
  v16 = a1;
  v5 = a5;
  v18 = 0LL;
  *a5 = 0LL;
  sub_1804001D0(&v18);
  v7 = sub_18040045C(&v18, a2, &v17, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 123;
LABEL_10:
    sub_1800E45D0(
      (int)retaddr,
      v10,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
      v9);
    goto LABEL_11;
  }
  *v5 = 0LL;
  if ( sub_180095C50(dword_1805F85A0, &iid) )
  {
    v13 = v18;
    *v5 = v18;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    v8 = 0;
  }
  else if ( sub_180095C50(v11, v11) )
  {
    v12 = v18;
    v8 = 0;
    *v5 = v18;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  else
  {
    v8 = -2147467262;
  }
  if ( v8 < 0 )
  {
    v9 = v8;
    v10 = 124;
    goto LABEL_10;
  }
LABEL_11:
  sub_1804001D0(&v18);
  return (unsigned int)v8;
}
