/*
 * XREFs of sub_18036F100 @ 0x18036F100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_180370680 @ 0x180370680 (sub_180370680.c)
 */

unsigned __int64 __fastcall sub_18036F100(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int i; // ebp
  unsigned int v10; // esi
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned __int64 result; // rax

  for ( i = 128; (int)i < 0x40000; i *= 2 )
  {
    if ( (i & a3) != 0 && (i & a5) != 0 )
    {
      v10 = sub_180370680(a1, i, a3);
      v11 = sub_180370680(a1, i, a5);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 232LL))(a1, i);
      result = (unsigned __int64)memcpy((void *)(a1[14] + v11 + a6), (const void *)(a1[14] + v10 + a4), v12);
    }
    else
    {
      result = ~i;
      *(_DWORD *)(a2 + 556) &= result;
    }
  }
  return result;
}
