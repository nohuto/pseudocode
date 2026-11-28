/*
 * XREFs of sub_1801E02EC @ 0x1801E02EC
 * Callers:
 *     sub_1803F0B60 @ 0x1803F0B60 (sub_1803F0B60.c)
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E02EC(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  int v13; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1[107];
  v15 = 0LL;
  sub_1800905C0(&v15, a2, a3, a4);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         a2,
         a1[106],
         &dword_1805EEBE0,
         &v15);
  if ( v7 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD *, volatile signed __int32 *))(*a1 + 64LL))(a1, v15);
    v11 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0((int)retaddr, 830, (int)"shell\\twinui\\multitaskingview\\lib\\grid.cpp", v13);
      goto LABEL_4;
    }
  }
  else
  {
    sub_180145174((int)retaddr, 828, (int)"shell\\twinui\\multitaskingview\\lib\\grid.cpp", v7);
  }
  v11 = 0;
LABEL_4:
  sub_1800905C0(&v15, v8, v9, v10);
  return v11;
}
