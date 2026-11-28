/*
 * XREFs of sub_1802F4974 @ 0x1802F4974
 * Callers:
 *     sub_1802EAFC0 @ 0x1802EAFC0 (sub_1802EAFC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F4628 @ 0x1802F4628 (sub_1802F4628.c)
 */

__int64 __fastcall sub_1802F4974(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // edi
  int v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF
  __int64 v12; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+48h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = a1;
  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 112LL))(a1, a2, &v13);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v8);
    if ( v6 >= 0 )
    {
      sub_1802F4628(&v9, &v10, &v11, &v12, &v13, &v8);
      if ( v9 )
      {
        v6 = 0;
        *a4 = v9;
        return (unsigned int)v6;
      }
      v6 = -2147024882;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, v13);
  }
  return (unsigned int)v6;
}
