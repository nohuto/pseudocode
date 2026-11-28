/*
 * XREFs of sub_18049D4F0 @ 0x18049D4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049D084 @ 0x18049D084 (sub_18049D084.c)
 */

__int64 __fastcall sub_18049D4F0(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  HSTRING_HEADER *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF

  v7 = a2;
  v6 = 0LL;
  sub_180008184(&v6);
  v3 = sub_18049D084(v2, &v6);
  if ( v3 >= 0 )
  {
    v4 = sub_1800AD470(&hstringHeader, &v7);
    v3 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v6 + 48LL))(v6, v4[1].Reserved.Reserved1);
  }
  sub_180008184(&v6);
  return (unsigned int)v3;
}
