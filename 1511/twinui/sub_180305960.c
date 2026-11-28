/*
 * XREFs of sub_180305960 @ 0x180305960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 */

__int64 __fastcall sub_180305960(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-58h]
  __int128 v12; // [rsp+38h] [rbp-50h] BYREF

  v11 = a3;
  *a5 = -1;
  v8 = sub_180305668(a2);
  if ( a2
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 24) + 216LL))(
         *(_QWORD *)(a1 + 24),
         *(_QWORD *)(v8 + 376),
         *(unsigned int *)(v8 + 368),
         a5) >= 0
    && (v9 = *(_QWORD *)(a1 + 16),
        v12 = 0LL,
        (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *, __int64))(*(_QWORD *)v9 + 32LL))(
          v9,
          (unsigned int)*a5,
          0LL,
          0LL,
          0LL,
          &v12,
          v11) >= 0) )
  {
    *a4 = v12;
    a4[2] = DWORD2(v12);
  }
  else
  {
    *a4 = 0;
    a4[2] = 0;
  }
  a4[1] = 0;
  a4[3] = HIDWORD(v11);
  return 0LL;
}
