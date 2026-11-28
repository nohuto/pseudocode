/*
 * XREFs of sub_180525784 @ 0x180525784
 * Callers:
 *     sub_180525708 @ 0x180525708 (sub_180525708.c)
 *     sub_1805258B0 @ 0x1805258B0 (sub_1805258B0.c)
 * Callees:
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180525784(unsigned int *a1)
{
  volatile signed __int32 **v1; // rbp
  __int64 result; // rax
  __int64 v4; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (volatile signed __int32 **)(a1 + 2);
  sub_1800FC0EC((volatile signed __int32 **)a1 + 1);
  for ( result = *((_QWORD *)a1 + 2); *a1 < *(_DWORD *)(result + 8); result = *((_QWORD *)a1 + 2) )
  {
    v4 = **((_QWORD **)a1 + 2);
    sub_1800FC0EC(v1);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v4 + 32LL))(
               v4,
               *a1,
               dword_1805F7B08,
               v1);
    if ( (int)result >= 0 )
      break;
    sub_180145174((int)retaddr, 50, (int)"Shell\\inc\\ObjectArrayAdapter.h", result);
    ++*a1;
  }
  return result;
}
