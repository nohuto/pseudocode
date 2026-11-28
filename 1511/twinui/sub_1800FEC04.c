/*
 * XREFs of sub_1800FEC04 @ 0x1800FEC04
 * Callers:
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_18009A2D0 @ 0x18009A2D0 (sub_18009A2D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FEC04(__int64 a1, __int64 a2, unsigned int *a3, char a4)
{
  _QWORD *v4; // r15
  __int64 v6; // rdi
  __int64 result; // rax
  _QWORD *v11; // r14
  int v12; // edi
  __int64 v13; // rsi

  v4 = (_QWORD *)(a1 + 128);
  v6 = *(_QWORD *)(a1 + 128);
  if ( v6 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v4);
  if ( (int)result >= 0 )
  {
    v11 = (_QWORD *)(a1 + 576);
    v12 = a4 != 0 ? 1 : 3;
    v13 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, _QWORD *))(*(_QWORD *)a2 + 64LL))(
               a2,
               *a3,
               a3[1],
               87LL,
               v12,
               v11);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 120LL))(*v4, *v11);
  }
  return result;
}
