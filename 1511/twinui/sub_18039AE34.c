/*
 * XREFs of sub_18039AE34 @ 0x18039AE34
 * Callers:
 *     sub_18039B410 @ 0x18039B410 (sub_18039B410.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803AC950 @ 0x1803AC950 (sub_1803AC950.c)
 */

__int64 __fastcall sub_18039AE34(unsigned int a1, __int64 a2, _QWORD *a3)
{
  int v3; // r11d
  _DWORD **v4; // r10
  int v8; // r9d
  __int64 (__fastcall *v9)(); // rbx
  unsigned int v10; // eax

  *a3 = 0LL;
  v3 = 0;
  v4 = (_DWORD **)&off_18067EEF0;
  v8 = -2147467259;
  while ( **v4 != a1 )
  {
    ++v3;
    v4 += 3;
    if ( (__int64)v4 >= (__int64)&off_18067EF68 )
      goto LABEL_8;
  }
  v9 = funcs_18039AEA3[3 * v3];
  if ( v9 )
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD *, __int64))v9)(a2, a3, a3, 2147500037LL);
  else
    v8 = 1;
LABEL_8:
  if ( v8 < 0 )
  {
    v10 = DirectUI::Schema::PatternFromPatternId(a1);
    return (unsigned int)DirectUI::Schema::CreatePatternProvider(v10, a2, a3);
  }
  return (unsigned int)v8;
}
