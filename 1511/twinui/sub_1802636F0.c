/*
 * XREFs of sub_1802636F0 @ 0x1802636F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802636F0(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, __int128 *, __int64 *),
        _DWORD *a3,
        _BYTE *a4)
{
  unsigned int v4; // esi
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v10 = 0LL;
  sub_180008184(&v10);
  if ( (**a2)(a2, &xmmword_180620DC0, &v10) >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _BYTE *))(**(_QWORD **)(a1 + 56) + 72LL))(
           *(_QWORD *)(a1 + 56),
           v10,
           a3,
           a4);
  sub_180008184(&v10);
  return v4;
}
