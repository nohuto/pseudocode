/*
 * XREFs of sub_18012FA8C @ 0x18012FA8C
 * Callers:
 *     sub_18012F6E0 @ 0x18012F6E0 (sub_18012F6E0.c)
 *     sub_18012FC60 @ 0x18012FC60 (sub_18012FC60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012F8C8 @ 0x18012F8C8 (sub_18012F8C8.c)
 *     sub_18012FA50 @ 0x18012FA50 (sub_18012FA50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012FA8C(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // rbx
  _DWORD *v4; // rcx
  _DWORD *v5; // r9
  _DWORD *v6; // rdx
  int v7; // ebp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = (volatile signed __int32 *)a1;
  *a2 = 0LL;
  sub_18012F8C8((__int64 *)&v10);
  v3 = v10;
  if ( !v10 )
  {
    v7 = -2147024882;
    sub_1800E45D0((int)retaddr, 172, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147024882);
    return (unsigned int)v7;
  }
  *a2 = 0LL;
  if ( sub_180095C50(dword_180613740, &iid) )
  {
    *a2 = v3;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    v7 = 0;
    goto LABEL_6;
  }
  if ( sub_180095C50(v4, v5) )
  {
    *a2 = v3;
    v7 = 0;
  }
  else
  {
    v7 = sub_180096AA0((__int64)(v3 + 2), v6, a2);
    if ( v7 < 0 )
      goto LABEL_6;
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_6:
  if ( v7 < 0 )
    sub_1800E45D0((int)retaddr, 173, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
  sub_18012FA50(v3);
  return (unsigned int)v7;
}
