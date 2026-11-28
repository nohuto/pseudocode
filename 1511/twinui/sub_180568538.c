/*
 * XREFs of sub_180568538 @ 0x180568538
 * Callers:
 *     sub_180568EA8 @ 0x180568EA8 (sub_180568EA8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D6A4C @ 0x1805D6A4C (sub_1805D6A4C.c)
 */

__int64 __fastcall sub_180568538(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  __int64 v5; // rax
  int v7; // ecx
  int v8; // ebp
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h]

  v11[1] = a2;
  v12 = 0LL;
  *(_DWORD *)(a1 + 544) = 0;
  v11[0] = sub_180170410;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  v7 = *(_DWORD *)(a1 + 552);
  LODWORD(v12) = v5;
  v8 = sub_1805D6A4C(v7, a2, (_DWORD)a3, a4, (__int64)&v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, v11, a1, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *a3 = *(_DWORD *)(a1 + 544);
  return (unsigned int)v8;
}
