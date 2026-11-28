/*
 * XREFs of sub_180569DF8 @ 0x180569DF8
 * Callers:
 *     sub_180570F40 @ 0x180570F40 (sub_180570F40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 *     sub_1802BCD98 @ 0x1802BCD98 (sub_1802BCD98.c)
 *     sub_180569FB8 @ 0x180569FB8 (sub_180569FB8.c)
 */

__int64 __fastcall sub_180569DF8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 *v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v3 = sub_180569FB8(a1, a2, &bstrString);
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    v4 = (__int64 *)sub_1802BCD98(string);
    v3 = sub_1801EC17C(*v4, &v7);
    if ( v3 >= 0 )
    {
      v5 = v7;
      sub_1800B37D4((__int64)string, bstrString);
      v3 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD *))(*(_QWORD *)v5 + 48LL))(v5, string[0], a2);
    }
    SysFreeString(bstrString);
    sub_180008184(&v7);
  }
  return (unsigned int)v3;
}
