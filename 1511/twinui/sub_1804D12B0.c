/*
 * XREFs of sub_1804D12B0 @ 0x1804D12B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804C5230 @ 0x1804C5230 (sub_1804C5230.c)
 *     sub_1804CF608 @ 0x1804CF608 (sub_1804CF608.c)
 */

__int64 __fastcall sub_1804D12B0(__int64 a1, unsigned __int8 a2)
{
  int v4; // edi
  _QWORD *v5; // r14
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&stru_1806D2718, a2);
  }
  v5 = (_QWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 104) = a2;
  if ( !*(_QWORD *)(a1 + 112) )
  {
    sub_180008184((__int64 *)(a1 + 112));
    v4 = sub_1804C5230((_QWORD *)(a1 + 112));
    if ( v4 < 0 )
      goto LABEL_12;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 24LL))(*v5);
    if ( v4 < 0 )
      goto LABEL_12;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v5 + 40LL))(*v5, a1 + 8, a1 + 120);
    if ( v4 < 0 )
      goto LABEL_12;
  }
  if ( !*(_QWORD *)(a1 + 128) )
  {
    v7 = a1;
    sub_180008184((__int64 *)(a1 + 128));
    v4 = sub_1804CF608((_QWORD *)(a1 + 128), &v7);
  }
  if ( v4 < 0 )
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  return (unsigned int)v4;
}
