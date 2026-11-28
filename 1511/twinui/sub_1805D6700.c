/*
 * XREFs of sub_1805D6700 @ 0x1805D6700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1805D6700(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xCu, (__int64)&unk_1806DCBC0);
  }
  v5 = 0LL;
  v2 = *(_QWORD *)(a1 + 40);
  sub_180008184(&v5);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, a1 + 48, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
