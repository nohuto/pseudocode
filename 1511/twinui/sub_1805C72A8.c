/*
 * XREFs of sub_1805C72A8 @ 0x1805C72A8
 * Callers:
 *     sub_1805C6B80 @ 0x1805C6B80 (sub_1805C6B80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C72A8(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 *a5)
{
  unsigned int v5; // ebp
  char v9; // r8
  char v10; // al

  v5 = 0;
  *a5 = a4;
  if ( *(_DWORD *)(a3 + 16) == 4 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 24LL))(*(unsigned int *)(a3 + 20));
    if ( v9 != ((*(_DWORD *)(*(_QWORD *)a1 + 32LL) & a4) == *(_DWORD *)(*(_QWORD *)a1 + 32LL)) )
    {
      v10 = *(_BYTE *)(*(_QWORD *)a1 + 32LL);
      if ( v9 )
        *a5 |= v10;
      else
        *a5 &= ~v10;
      return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
               a2,
               *(unsigned int *)(*(_QWORD *)a1 + 36LL),
               0LL);
    }
  }
  return v5;
}
