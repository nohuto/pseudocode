/*
 * XREFs of sub_180406808 @ 0x180406808
 * Callers:
 *     sub_180415A70 @ 0x180415A70 (sub_180415A70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180410F60 @ 0x180410F60 (sub_180410F60.c)
 */

__int64 __fastcall sub_180406808(unsigned int *a1, __int64 a2, __int64 a3, __int64 ***a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 *v9; // rdx
  __int64 v10; // rdi

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = sub_180410F60(a3);
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 112) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        v9 = **a4;
        v10 = *v9;
        *v9 = 0LL;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
