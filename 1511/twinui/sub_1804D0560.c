/*
 * XREFs of sub_1804D0560 @ 0x1804D0560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

void __fastcall sub_1804D0560(__int64 a1)
{
  bool v2; // zf
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 48, (__int64)&v3);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Au, (__int64)&stru_1806D2718);
  }
  v2 = *(_QWORD *)(a1 + 160) == 0LL;
  *(_BYTE *)(a1 + 153) = 1;
  if ( !v2 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Bu, (__int64)&stru_1806D2718);
    }
    PostMessageW(*(HWND *)(a1 + 160), 0x43Du, 0LL, 0LL);
  }
  sub_18014542C(&v3);
}
