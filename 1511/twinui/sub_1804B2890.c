/*
 * XREFs of sub_1804B2890 @ 0x1804B2890
 * Callers:
 *     sub_1804B0334 @ 0x1804B0334 (sub_1804B0334.c)
 *     sub_1804B270C @ 0x1804B270C (sub_1804B270C.c)
 *     sub_1805CC498 @ 0x1805CC498 (sub_1805CC498.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B2890(__int64 a1, __int64 a2, __int64 *a3)
{
  HRESULT v6; // esi
  LPVOID v7; // rdi
  __int64 v8; // rax
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1024LL);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      sub_180008184(&v10);
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, 0LL, &v10);
      if ( v6 >= 0 )
      {
        if ( a1 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a1);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 144LL))(v10, a2);
        v8 = v10;
        v10 = 0LL;
        *a3 = v8;
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  sub_180008184(&v10);
  return (unsigned int)v6;
}
