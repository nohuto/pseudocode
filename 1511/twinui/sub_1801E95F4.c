/*
 * XREFs of sub_1801E95F4 @ 0x1801E95F4
 * Callers:
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 *     sub_1801E9304 @ 0x1801E9304 (sub_1801E9304.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E94F8 @ 0x1801E94F8 (sub_1801E94F8.c)
 */

__int64 __fastcall sub_1801E95F4(LPCWCH lpString2, __int64 a2, unsigned int a3, LPCWSTR *a4)
{
  int v8; // ebx
  wchar_t *v10[4]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_1806B3F20, 0LL, 1u, &stru_1806A7560, &ppv);
  if ( v8 >= 0 )
  {
    memset(v10, 0, 24);
    v8 = sub_1800C5F00(v10, L"%s:", lpString2);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, wchar_t *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, v10[0], a3);
    sub_1800C57DC((__int64)v10);
    if ( v8 >= 0 )
      v8 = sub_1801E94F8(lpString2, a4);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
