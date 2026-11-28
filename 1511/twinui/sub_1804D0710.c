/*
 * XREFs of sub_1804D0710 @ 0x1804D0710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

void __fastcall sub_1804D0710(__int64 a1)
{
  PVOID *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 56, (__int64)&v3);
  v2 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x15u, (__int64)&stru_1806D2718);
    v2 = (PVOID *)RequestContext;
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    if ( v2 != &RequestContext && (*((_BYTE *)v2 + 108) & 2) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      sub_18021D04C((__int64)v2[12], 0x16u, (__int64)&stru_1806D2718);
    PostMessageW(*(HWND *)(a1 + 168), 0x43Fu, 0LL, 0LL);
  }
  sub_18014542C(&v3);
}
