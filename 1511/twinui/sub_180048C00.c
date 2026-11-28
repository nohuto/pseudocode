/*
 * XREFs of sub_180048C00 @ 0x180048C00
 * Callers:
 *     sub_180048B38 @ 0x180048B38 (sub_180048B38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180048C00(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _DWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (**a1)(a1, &unk_1805FE8E0, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
