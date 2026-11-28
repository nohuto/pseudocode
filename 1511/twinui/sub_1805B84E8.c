/*
 * XREFs of sub_1805B84E8 @ 0x1805B84E8
 * Callers:
 *     sub_1805B84C0 @ 0x1805B84C0 (sub_1805B84C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B84E8(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 (__fastcall ***a4)(_QWORD, _DWORD *, __int64),
        __int64 (__fastcall ***a5)(_QWORD, _DWORD *, __int64))
{
  int v5; // r10d
  int v8; // ebp
  __int64 v10; // rdi

  v5 = 0;
  v8 = a2;
  if ( (a3 & 5) == 0
    || (a2 & 5) == 0
    || (v10 = a1 + 8, *(_QWORD *)(a1 + 8))
    || (sub_180008184((__int64 *)(a1 + 8)), v5 = (**a4)(a4, dword_1806B76D8, v10), v5 >= 0) )
  {
    if ( (a3 & 2) != 0 && (v8 & 2) != 0 && !*(_QWORD *)(a1 + 16) )
    {
      sub_180008184((__int64 *)(a1 + 16));
      v5 = (**a5)(a5, dword_1806B7E48, a1 + 16);
    }
    if ( v5 >= 0 )
    {
      if ( (a3 & 4) != 0 )
      {
        LOBYTE(a2) = (unsigned __int8)(v8 & 4) >> 2;
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), a2);
      }
      if ( v5 >= 0 )
        *(_DWORD *)a1 = a3 & v8 | *(_DWORD *)a1 & ~a3;
    }
  }
  return (unsigned int)v5;
}
