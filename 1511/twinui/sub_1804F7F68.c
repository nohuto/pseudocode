/*
 * XREFs of sub_1804F7F68 @ 0x1804F7F68
 * Callers:
 *     sub_1804F81E0 @ 0x1804F81E0 (sub_1804F81E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F7F68(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v12; // rsi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, char *, int))(*(_QWORD *)a2 + 272LL))(
         a2,
         a3,
         a4,
         0LL,
         a1,
         a1u,
         7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 550;
LABEL_3:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
    return v9;
  }
  if ( a1 )
    v12 = a1 + 8;
  else
    v12 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)a2 + 296LL))(
         a2,
         a3,
         a4,
         0LL,
         v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 553;
    goto LABEL_3;
  }
  *(_DWORD *)(a1 + 224) = GetCurrentThreadId();
  return 0LL;
}
