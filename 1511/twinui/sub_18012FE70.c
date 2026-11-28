/*
 * XREFs of sub_18012FE70 @ 0x18012FE70
 * Callers:
 *     sub_18012F6E0 @ 0x18012F6E0 (sub_18012F6E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 *     sub_18012FB40 @ 0x18012FB40 (sub_18012FB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012FE70(volatile signed __int32 *a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // rbx
  _DWORD *v4; // rcx
  _DWORD *v5; // r9
  _DWORD *v6; // rcx
  int v7; // ebp
  volatile signed __int32 *v9; // r8
  _DWORD *v10; // r9
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  sub_18012FB40(&v13);
  v3 = v13;
  if ( !v13 )
  {
    v7 = -2147024882;
    v11 = 643;
    goto LABEL_19;
  }
  *a2 = 0LL;
  if ( sub_180095C50(dword_180613868, &iid) )
  {
    *a2 = v3;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    v7 = 0;
    goto LABEL_7;
  }
  if ( sub_180095C50(v4, v5) )
  {
    *a2 = v3;
  }
  else
  {
    if ( !sub_180095C50(v6, dword_18060AF90) )
    {
      v7 = sub_180096AA0((__int64)(v9 + 2), v10, a2);
      if ( v7 < 0 )
        goto LABEL_7;
      goto LABEL_6;
    }
    *a2 = v9;
  }
  v7 = 0;
LABEL_6:
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_7:
  if ( v7 >= 0 )
  {
    v7 = 0;
    goto LABEL_9;
  }
  v11 = 644;
LABEL_19:
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
LABEL_9:
  if ( v3 )
    sub_18012D090(v3);
  return (unsigned int)v7;
}
