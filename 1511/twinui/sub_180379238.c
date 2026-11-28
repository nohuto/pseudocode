/*
 * XREFs of sub_180379238 @ 0x180379238
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180378F8C @ 0x180378F8C (sub_180378F8C.c)
 */

__int64 __fastcall sub_180379238(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, _DWORD *, _QWORD *); // [rsp+20h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  int v10; // [rsp+70h] [rbp+40h] BYREF
  int *v11; // [rsp+78h] [rbp+48h] BYREF

  v9 = a2;
  v8 = a1;
  *a3 = 0LL;
  v11 = &v10;
  v10 = -2147024882;
  sub_180378F8C((__int64 *)&v7, &v8, &v9, &v11);
  v4 = v10;
  v5 = (__int64)v7;
  if ( v10 >= 0 )
  {
    v4 = (**v7)(v7, dword_180621D88, a3);
    v10 = v4;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
