/*
 * XREFs of sub_18042A070 @ 0x18042A070
 * Callers:
 *     sub_18041BEB8 @ 0x18041BEB8 (sub_18041BEB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180429508 @ 0x180429508 (sub_180429508.c)
 */

__int64 __fastcall sub_18042A070(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  sub_180008184((__int64 *)&v5);
  v3 = sub_180429508(&v5);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &unk_1806230F8, a2);
  sub_180008184((__int64 *)&v5);
  return (unsigned int)v3;
}
