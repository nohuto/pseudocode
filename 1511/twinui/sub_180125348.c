/*
 * XREFs of sub_180125348 @ 0x180125348
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801255B8 @ 0x1801255B8 (sub_1801255B8.c)
 *     sub_18012655C @ 0x18012655C (sub_18012655C.c)
 *     sub_1801265B0 @ 0x1801265B0 (sub_1801265B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180125348(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, int a6, _QWORD *a7)
{
  _QWORD *v7; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(_QWORD *, void *, _QWORD *); // rdi
  int v11; // eax
  int v13; // r9d
  int v14; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  __int64 v16; // [rsp+60h] [rbp+28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+30h] BYREF
  __int64 v18; // [rsp+70h] [rbp+38h] BYREF
  __int64 v19; // [rsp+78h] [rbp+40h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v7 = a7;
  a7 = 0LL;
  *v7 = 0LL;
  sub_18012655C(&a7);
  v8 = sub_1801255B8(
         (unsigned int)&a7,
         (unsigned int)&v16,
         (unsigned int)&v17,
         (unsigned int)&v18,
         (__int64)&v19,
         (__int64)&a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = v8;
    v14 = 119;
LABEL_9:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v13);
    goto LABEL_5;
  }
  v10 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a7;
  if ( (char *)v10 == (char *)sub_1801265B0 )
    v11 = sub_1801265B0(a7, &unk_180610FD8, v7);
  else
    v11 = v10(a7, &unk_180610FD8, v7);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = v11;
    v14 = 120;
    goto LABEL_9;
  }
LABEL_5:
  sub_18012655C(&a7);
  return v9;
}
