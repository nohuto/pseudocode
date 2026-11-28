/*
 * XREFs of sub_180385950 @ 0x180385950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180389C98 @ 0x180389C98 (sub_180389C98.c)
 */

__int64 __fastcall sub_180385950(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_180008184((__int64 *)&v6);
  v4 = sub_180389C98(a1, a1 + 24, &v6);
  if ( v4 >= 0 )
    v4 = (**v6)(v6, &unk_180621DE8, a2);
  sub_180008184((__int64 *)&v6);
  return (unsigned int)v4;
}
