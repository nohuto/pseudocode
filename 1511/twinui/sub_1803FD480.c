/*
 * XREFs of sub_1803FD480 @ 0x1803FD480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009066C @ 0x18009066C (sub_18009066C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FD480(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ****v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a2 )
  {
    v3 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 - 136);
    if ( *v3 )
    {
      v4 = sub_18009066C(v3, &v7);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2);
      else
        sub_180145174(
          (int)retaddr,
          440,
          (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          v4);
    }
  }
  return sub_180008184(&v7);
}
