/*
 * XREFs of sub_1804D22D0 @ 0x1804D22D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E7C @ 0x1801F0E7C (sub_1801F0E7C.c)
 */

void __fastcall sub_1804D22D0(__int64 a1, __int64 a2)
{
  int v4; // edi
  const wchar_t *v5; // rax
  int v6; // edi
  const WCHAR *v7; // rax
  int v8; // [rsp+20h] [rbp-18h]

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
    v5 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
    v8 = v4;
    sub_1801F0E7C(*((_QWORD *)RequestContext + 12), 0x13u, (__int64)&stru_1806D2728, v5, v8);
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
  sub_1804D1D24(a1 - 16, v7, v6);
}
