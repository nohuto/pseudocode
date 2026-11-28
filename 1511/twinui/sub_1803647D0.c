/*
 * XREFs of sub_1803647D0 @ 0x1803647D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803647D0(__int64 a1)
{
  unsigned __int64 v1; // r14
  unsigned __int64 v2; // rbp
  __int64 v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0LL;
  for ( *(_BYTE *)(a1 + 156) = 1; v2 < v1; ++v2 )
  {
    v6 = 0LL;
    v4 = *(_QWORD *)(a1 + 56);
    sub_180008184(&v6);
    if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(v4 + 8 * v2))(
           *(_QWORD *)(v4 + 8 * v2),
           dword_1806BB0E0,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    sub_180008184(&v6);
  }
  return sub_1800CE624((__int64 *)(a1 + 88));
}
