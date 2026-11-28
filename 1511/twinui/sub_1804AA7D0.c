/*
 * XREFs of sub_1804AA7D0 @ 0x1804AA7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_1804AAD40 @ 0x1804AAD40 (sub_1804AAD40.c)
 *     sub_1804AADB8 @ 0x1804AADB8 (sub_1804AADB8.c)
 *     sub_1804AAF20 @ 0x1804AAF20 (sub_1804AAF20.c)
 */

__int64 __fastcall sub_1804AA7D0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v9; // [rsp+48h] [rbp+28h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  v11 = 0LL;
  unknown_libname_1(&v10);
  v9 = 0;
  if ( v4 )
  {
    sub_180008184(&v11);
    v5 = (**a2)(a2, &stru_1806D09D0, &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 96LL))(v11, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v11 + 40LL))(v11, &v10);
        if ( v5 >= 0 )
        {
          v5 = sub_1804AADB8(a1 - 24);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, _QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(
                   *(_QWORD *)(a1 + 24),
                   v10,
                   4LL,
                   v9);
            if ( (qword_18075F640 & 8) != 0 )
              sub_1802D17A0(v6, &stru_18065B9A0, v10, v9 != 0);
            sub_1804AAD40(v6, v9);
            if ( v5 >= 0 )
              sub_1804AAF20(v7, v10);
          }
        }
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  sub_1800E4E50((void **)&v10);
  sub_180008184(&v11);
  return (unsigned int)v5;
}
