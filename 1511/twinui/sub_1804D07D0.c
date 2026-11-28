/*
 * XREFs of sub_1804D07D0 @ 0x1804D07D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

void __fastcall sub_1804D07D0(__int64 a1, int a2)
{
  WPARAM v2; // rdi
  PVOID *v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  sub_1800C6098(a1 + 40, (__int64)&v5);
  v4 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x1Cu, (__int64)&stru_1806D2718, v2);
    v4 = (PVOID *)RequestContext;
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    if ( v4 != &RequestContext && (*((_BYTE *)v4 + 108) & 2) != 0 && *((_BYTE *)v4 + 105) >= 4u )
      sub_18021D04C((__int64)v4[12], 0x1Du, (__int64)&stru_1806D2718);
    PostMessageW(*(HWND *)(a1 + 152), 0x441u, v2, 0LL);
  }
  sub_18014542C(&v5);
}
