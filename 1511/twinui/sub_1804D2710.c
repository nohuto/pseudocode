/*
 * XREFs of sub_1804D2710 @ 0x1804D2710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804D0A18 @ 0x1804D0A18 (sub_1804D0A18.c)
 */

__int64 __fastcall sub_1804D2710(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r14

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xBu, (__int64)&stru_1806D2728);
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 120) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(
        *(_QWORD *)(a1 + 104),
        *(unsigned int *)(a1 + 116));
      *(_BYTE *)(a1 + 120) = 0;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 64LL))(*(_QWORD *)(a1 + 104));
    sub_180008184((__int64 *)(a1 + 104));
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xCu, (__int64)&stru_1806D2728);
    }
  }
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 136) )
  {
    v4 = 0LL;
    do
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + v4 + 8);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      ++v3;
      v4 += 24LL;
    }
    while ( v3 < *(_QWORD *)(a1 + 136) );
  }
  sub_1804D0A18(a1 + 128);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xDu, (__int64)&stru_1806D2728);
  }
  return sub_180008184((__int64 *)(a1 + 96));
}
