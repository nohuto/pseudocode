/*
 * XREFs of sub_18009BFC0 @ 0x18009BFC0
 * Callers:
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 * Callees:
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009BFC0(_QWORD *a1, __int64 *a2, volatile signed __int32 *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // r15
  __int64 result; // rax
  __int64 (__fastcall *v15)(__int64, unsigned int *, unsigned int, __int64); // rbx
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+38h] [rbp-50h]
  int v18; // [rsp+3Ch] [rbp-4Ch]

  v16 = a5;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 80LL))(a4);
  v10 = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v11 = a1[57];
  a1[57] = v10;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = a1[16];
  v13 = a1[57];
  if ( v12 )
  {
    a1[16] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 48LL))(v13, a1 + 16);
  if ( (int)result >= 0 )
  {
    result = sub_18007B850(a1, a2, a3, a4, v16);
    if ( (int)result >= 0 )
    {
      v16 = 0LL;
      v17 = *(_DWORD *)a2;
      v18 = *((_DWORD *)a2 + 1);
      v15 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(a1[2] + 24LL);
      if ( v15 == sub_18007A000 )
        return sub_18007A000((__int64)(a1 + 2), (unsigned int *)&v16, 0, 0LL);
      else
        return v15((__int64)(a1 + 2), (unsigned int *)&v16, 0, 0LL);
    }
  }
  return result;
}
