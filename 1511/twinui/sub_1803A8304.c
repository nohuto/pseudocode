/*
 * XREFs of sub_1803A8304 @ 0x1803A8304
 * Callers:
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A8304(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, _DWORD *a5, _QWORD *a6)
{
  _QWORD *v6; // r14
  _DWORD *v9; // r15
  __int64 result; // rax
  char v12; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  LODWORD(a6) = 0;
  v9 = a5;
  *v6 = 0LL;
  *v9 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)a2 + 80LL))(
             a2,
             *(_QWORD *)(a1 + 416),
             &a6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char *, _DWORD **, _QWORD *, _DWORD *))(*(_QWORD *)a2 + 192LL))(
             a2,
             (unsigned int)a6,
             a4,
             a3,
             &v12,
             &a5,
             v6,
             v9);
  return result;
}
