/*
 * XREFs of sub_1802F0930 @ 0x1802F0930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F7AE0 @ 0x1802F7AE0 (sub_1802F7AE0.c)
 */

__int64 __fastcall sub_1802F0930(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebp
  unsigned int v10; // ebp

  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, 0LL, a2);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             a3);
  if ( (int)result >= 0 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          result = sub_1802F7AE0(*(_QWORD *)(a1 + 104), 0LL);
          *(_DWORD *)(a1 + 184) = 0;
          *(_WORD *)(a1 + 225) = 256;
        }
        return result;
      }
      LOBYTE(v8) = 1;
      result = sub_1802F7AE0(*(_QWORD *)(a1 + 104), v8);
      *(_DWORD *)(a1 + 184) = 1;
    }
    else
    {
      result = sub_1802F7AE0(*(_QWORD *)(a1 + 104), 0LL);
      *(_DWORD *)(a1 + 184) = 2;
    }
    *(_WORD *)(a1 + 225) = 1;
  }
  return result;
}
