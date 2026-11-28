/*
 * XREFs of sub_180537CD0 @ 0x180537CD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180537CD0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, _DWORD *, _QWORD *); // rdi

  *a3 = 0LL;
  result = *(unsigned int *)(a1 + 184);
  if ( *(_DWORD *)(a1 + 16) == 2 && (_DWORD)result )
  {
    result = (unsigned int)(result - 1);
    if ( a2 <= (unsigned int)result )
    {
      v4 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(*(_QWORD *)(a1 + 176) + 8LL * a2);
      return (**v4)(v4, &dword_1805EEBD0, a3);
    }
  }
  return result;
}
