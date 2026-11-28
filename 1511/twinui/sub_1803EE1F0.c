/*
 * XREFs of sub_1803EE1F0 @ 0x1803EE1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EE2A0 @ 0x1803EE2A0 (sub_1803EE2A0.c)
 */

__int64 __fastcall sub_1803EE1F0(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  _QWORD *v4; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  if ( (**a2)(a2, &unk_1805FE4A8, &v6) >= 0 )
  {
    v4 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v7);
    sub_1803EE2A0(a1 - 16, *v4);
    sub_180008184(&v7);
  }
  return sub_180008184(&v6);
}
