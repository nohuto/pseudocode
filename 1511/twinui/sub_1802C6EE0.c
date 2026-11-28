/*
 * XREFs of sub_1802C6EE0 @ 0x1802C6EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802C122C @ 0x1802C122C (sub_1802C122C.c)
 *     sub_1802C3A10 @ 0x1802C3A10 (sub_1802C3A10.c)
 *     sub_1802C48E4 @ 0x1802C48E4 (sub_1802C48E4.c)
 */

__int64 __fastcall sub_1802C6EE0(__int64 a1, __m128i **a2)
{
  int v4; // esi
  int v5; // eax
  __int64 v6; // rbx
  __m128i *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  __m128i *v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v10 = 0;
  sub_18020F848((__int64)&v9, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 56) + 152LL), &v10);
  v4 = v10;
  if ( v10 >= 0 )
  {
    v5 = sub_1802C122C(a1);
    v6 = *(_QWORD *)(a1 + 64);
    v10 = v5;
    v4 = v5;
    if ( v5 >= 0 )
    {
      if ( !v6 )
      {
        v4 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v4 >= 0 )
      {
        v11 = 0LL;
        sub_1802C3A10((__int64 *)&v11);
        v4 = sub_1802C48E4((HSTRING *)v6, (__m128i *)(v6 + 8), &v11);
        if ( v4 >= 0 )
        {
          v7 = v11;
          if ( v11 )
            (*(void (__fastcall **)(__m128i *))(v11->m128i_i64[0] + 8))(v11);
          v12 = 0LL;
          *a2 = v7;
          sub_180008184(&v12);
        }
        sub_1802C3A10((__int64 *)&v11);
      }
    }
  }
  if ( v9 )
  {
    if ( *(_DWORD *)v9 == 1 )
      --*(_DWORD *)(v9 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v9 + 8));
  }
  return (unsigned int)v4;
}
