/*
 * XREFs of sub_180469940 @ 0x180469940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180469940(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v8 = 0LL;
  v6 = sub_1805034AC(v5, &unk_18063D018, dword_1806B4A48, &v8);
  if ( v6 >= 0 )
    v6 = (**v8)(v8, a2, a3);
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v6;
}
