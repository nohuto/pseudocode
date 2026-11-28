/*
 * XREFs of sub_180391FA0 @ 0x180391FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180391FA0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebp
  __int64 v7; // r12

  v4 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( a4 )
    {
      v7 = a4;
      do
      {
        if ( (qword_18075F640 & 0x200) != 0 )
          sub_180050F78(a1, &stru_18065B9B0, *(const wchar_t **)(a3 + 8), *(_DWORD *)a3 & 0xF);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a3 + 8),
          *(_DWORD *)a3 & 0xF);
        a3 += 16LL;
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
