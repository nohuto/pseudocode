/*
 * XREFs of sub_18050EA20 @ 0x18050EA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050E910 @ 0x18050E910 (sub_18050E910.c)
 */

__int64 __fastcall sub_18050EA20(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800C08C0((__int64 *)(a1 + 64), a2);
  sub_180008134((__int64 *)(a1 + 88), a3);
  sub_180006C98((__int64 *)(a1 + 96), (__int64 *)(a1 + 88));
  v8 = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 248) = a4;
  *(_DWORD *)(a1 + 252) = a5;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, 1LL);
  v10 = *(_QWORD *)(a1 + 96);
  v11 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 128) = v9;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 168LL))(v10, v11) )
    ++*(_DWORD *)(a1 + 128);
  v12 = sub_18050E910(a1 - 16);
  v13 = v12;
  if ( v12 < 0 )
    sub_1800E45D0((int)retaddr, 250, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v12);
  return v13;
}
