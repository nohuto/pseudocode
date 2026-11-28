/*
 * XREFs of sub_180455740 @ 0x180455740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180455740(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184((__int64 *)&v9);
  v9 = 0LL;
  v7 = sub_1805034AC(v6, &unk_18063D018, dword_1806B4A48, &v9);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v7 = (**v9)(v9, dword_1806B7518, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *(unsigned int *)(a1 + 1168));
      if ( v7 >= 0 )
        v7 = (**v9)(v9, a2, a3);
    }
    sub_180008184(&v10);
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v7;
}
