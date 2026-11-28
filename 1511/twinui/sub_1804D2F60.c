/*
 * XREFs of sub_1804D2F60 @ 0x1804D2F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 */

void __fastcall sub_1804D2F60(__int64 a1)
{
  __int64 v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&stru_1806D2758, *(const wchar_t **)(a1 + 80));
  }
  sub_1800C6098(a1 + 40, (__int64)&v3);
  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 104));
  sub_18014542C(&v3);
  if ( v2 )
    DevCloseObjectQuery(v2);
}
