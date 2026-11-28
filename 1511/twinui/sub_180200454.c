/*
 * XREFs of sub_180200454 @ 0x180200454
 * Callers:
 *     sub_1801FE320 @ 0x1801FE320 (sub_1801FE320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180200454(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // ebp
  __int64 *v4; // rbx

  if ( *(_DWORD *)(a1 + 168) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 176);
    v3 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 8) + 24LL))(*(_QWORD *)(v2 + 8), 0LL);
    sub_180008184((__int64 *)(v2 + 8));
    v4 = *(__int64 **)(a1 + 176);
    if ( v4 )
    {
      sub_180008184(v4 + 1);
      operator delete(v4);
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 168) = 0;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
