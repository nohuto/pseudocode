/*
 * XREFs of sub_1804C7D68 @ 0x1804C7D68
 * Callers:
 *     sub_1804C7B94 @ 0x1804C7B94 (sub_1804C7B94.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C7B04 @ 0x1804C7B04 (sub_1804C7B04.c)
 */

__int64 __fastcall sub_1804C7D68(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rax
  unsigned int v4; // edi
  int v8; // r15d
  int v9; // eax
  unsigned int v10; // r14d
  __int64 v11; // rax
  int v12; // eax
  const wchar_t *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF

  v3 = *a2;
  v4 = 0;
  v17 = 0;
  v8 = 0;
  if ( a3 )
    v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v3 + 88))(a2, &v17);
  else
    v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v3 + 72))(a2, &v17);
  if ( v9 < 0 )
    return (unsigned int)-2147467259;
  v10 = 0;
  if ( !v17 )
    return (unsigned int)-2147467259;
  do
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    sub_1800C57DC((__int64)&v14);
    v11 = *a2;
    v15 = -1LL;
    v16 = -1LL;
    if ( a3 )
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const wchar_t **))(v11 + 96))(a2, v10, &v14);
    else
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const wchar_t **))(v11 + 80))(a2, v10, &v14);
    if ( v12 >= 0 && (int)sub_1804C7B04(a1, v14) >= 0 )
      ++v8;
    sub_1800C57DC((__int64)&v14);
    ++v10;
  }
  while ( v10 < v17 );
  if ( !v8 )
    return (unsigned int)-2147467259;
  return v4;
}
