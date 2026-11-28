/*
 * XREFs of sub_1804C0D0C @ 0x1804C0D0C
 * Callers:
 *     sub_1804C1020 @ 0x1804C1020 (sub_1804C1020.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C1E60 @ 0x1804C1E60 (sub_1804C1E60.c)
 */

__int64 __fastcall sub_1804C0D0C(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_180698248;
  *(_QWORD *)(a1 + 8) = off_1806981B8;
  *(_QWORD *)(a1 + 16) = off_1806981E0;
  *(_QWORD *)(a1 + 24) = off_180698200;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&unk_1806D1E28);
  }
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    sub_1804C1E60(v2);
  }
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 40));
}
