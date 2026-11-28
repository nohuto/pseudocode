/*
 * XREFs of sub_1804D11B0 @ 0x1804D11B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1804D00BC @ 0x1804D00BC (sub_1804D00BC.c)
 *     sub_1804D0FC4 @ 0x1804D0FC4 (sub_1804D0FC4.c)
 */

__int64 __fastcall sub_1804D11B0(__int64 *a1, const wchar_t *a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x14u, (__int64)&stru_1806D2718, a2);
  }
  (*(void (__fastcall **)(__int64 *))(*a1 + 104))(a1);
  v7 = 0LL;
  v4 = a1[14];
  sub_180008184(&v7);
  v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, a2, 0LL, &v7);
  if ( v5 >= 0 )
  {
    sub_1804D0FC4((__int64)a1);
    sub_180008184(a1 + 23);
    v5 = sub_1804D00BC(v7, a1[22], a1 + 23);
  }
  sub_180008184(&v7);
  return (unsigned int)v5;
}
