/*
 * XREFs of sub_1801DFA00 @ 0x1801DFA00
 * Callers:
 *     sub_180076790 @ 0x180076790 (sub_180076790.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DFA00(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  __int64 v14; // rsi
  _QWORD *v15; // rdi
  int v16; // eax
  int v17; // edx
  __int64 v19[2]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF

  v7 = *(_QWORD *)(a1 + 472);
  v19[0] = 0LL;
  sub_180008184(v19);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, a3, a4, v19);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = a6;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a6 + 48LL))(a6, a5, v19[0], a7);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1582;
      goto LABEL_5;
    }
    v21 = 0LL;
    v15 = *(_QWORD **)(a1 + 472);
    sub_180008184(&v21);
    v16 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*v15 + 40LL))(v15, *v15, &v21);
    v12 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, a5, v21, a7);
      v12 = v16;
      if ( v16 >= 0 )
      {
LABEL_11:
        sub_180008184(&v21);
        goto LABEL_12;
      }
      v17 = 1586;
    }
    else
    {
      v17 = 1585;
    }
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v16);
    goto LABEL_11;
  }
  v13 = 1581;
LABEL_5:
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v11);
LABEL_12:
  sub_180008184(v19);
  return v12;
}
