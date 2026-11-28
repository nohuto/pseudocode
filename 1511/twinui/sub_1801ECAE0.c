/*
 * XREFs of sub_1801ECAE0 @ 0x1801ECAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 *     sub_1801EC340 @ 0x1801EC340 (sub_1801EC340.c)
 *     sub_1801ECF30 @ 0x1801ECF30 (sub_1801ECF30.c)
 */

__int64 __fastcall sub_1801ECAE0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rax
  int v7; // edx
  APTTYPE v8; // ecx
  const WCHAR *v10; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  const WCHAR **v16; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]

  *a2 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800C57DC((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v4 = sub_1801ECF30(a1, &v13);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v18 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v4 = sub_1801EC17C(v18, &v12);
    if ( v4 >= 0 )
    {
      v10 = 0LL;
      v5 = v12;
      v11 = v13;
      sub_180008184((__int64 *)&v10);
      v6 = sub_1800AD470(&hstringHeader, &v11);
      v4 = (*(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v5 + 48LL))(
             v5,
             v6[1].Reserved.Reserved1,
             &v10);
      if ( v4 >= 0 )
      {
        v11 = v10;
        v16 = &v11;
        v4 = sub_1801EC340(v8, v7, a2, (__int64)&v16);
      }
      sub_180008184((__int64 *)&v10);
    }
    sub_180008184(&v12);
  }
  sub_1800C57DC((__int64)&v13);
  return (unsigned int)v4;
}
