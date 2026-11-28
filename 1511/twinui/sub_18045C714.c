/*
 * XREFs of sub_18045C714 @ 0x18045C714
 * Callers:
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FCB8 @ 0x18044FCB8 (sub_18044FCB8.c)
 *     sub_1804555D0 @ 0x1804555D0 (sub_1804555D0.c)
 *     sub_180573B28 @ 0x180573B28 (sub_180573B28.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18045C714(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v10 = a3;
  v9[1] = -2LL;
  *a4 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = sub_1804555D0(a1, &pv);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v6 = sub_180573B28((LPCWCH)pv);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      sub_18005A290(&v10);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v10);
      if ( v6 >= 0 )
      {
        v9[0] = 0LL;
        v6 = sub_18044FCB8(&v10, v9);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v9[0] + 24LL))(
                 v9[0],
                 &stru_1805F6738,
                 a4);
        sub_180008184(v9);
      }
      sub_18005A290(&v10);
    }
    sub_180008184(&v11);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
