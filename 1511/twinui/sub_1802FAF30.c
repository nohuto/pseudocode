/*
 * XREFs of sub_1802FAF30 @ 0x1802FAF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 */

__int64 __fastcall sub_1802FAF30(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rdi
  int v8; // ebx
  bool v9; // r14
  __int64 v10; // rdi
  const WCHAR *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  *a4 = 7;
  v4 = *(_QWORD *)(a1 + 8);
  v15 = 0LL;
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, a2, &v15);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v9 = 0;
    v14 = 0LL;
    v10 = *(_QWORD *)(a1 + 16);
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v10 + 32LL))(v10, a2, &v12);
    if ( v8 >= 0 )
      v9 = sub_180203DE4(&v12, L"Microsoft.Windows.Desktop", -1) == 2;
    if ( !BYTE2(v16) || v9 )
      *a4 = *(_BYTE *)(a1 + 24) != 0 ? 4 : 6;
    else
      *a4 = 5;
    sub_1800C57DC((__int64)&v12);
  }
  return (unsigned int)v8;
}
