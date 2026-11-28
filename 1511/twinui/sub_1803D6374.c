/*
 * XREFs of sub_1803D6374 @ 0x1803D6374
 * Callers:
 *     sub_1803D43E4 @ 0x1803D43E4 (sub_1803D43E4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1803D6374(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // si
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  v4 = v7;
  sub_180007414(&v7);
  v5 = 0;
  if ( v4 )
    v5 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL))(
           *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
           *a1) != 0;
  sub_180008184(&v7);
  return v5;
}
