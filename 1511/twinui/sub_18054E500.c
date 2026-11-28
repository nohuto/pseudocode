/*
 * XREFs of sub_18054E500 @ 0x18054E500
 * Callers:
 *     sub_180377F70 @ 0x180377F70 (sub_180377F70.c)
 *     sub_18054E628 @ 0x18054E628 (sub_18054E628.c)
 *     sub_180562A84 @ 0x180562A84 (sub_180562A84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054E500(__int64 a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-50h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 32LL))(a1, v13);
  v9 = v13[0] - *a2;
  if ( v13[0] == *a2 )
    v9 = v13[1] - a2[1];
  if ( v9 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 80LL))(a3, &v12);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v12 + 64LL))(
             v12,
             a1,
             a2,
             0LL,
             0LL,
             0LL,
             0);
      if ( v8 >= 0 )
      {
        v10 = v12;
        v12 = 0LL;
        *a4 = v10;
      }
    }
    sub_180008184(&v12);
  }
  else
  {
    *a4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return (unsigned int)v8;
}
