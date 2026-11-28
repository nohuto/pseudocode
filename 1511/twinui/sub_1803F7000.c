/*
 * XREFs of sub_1803F7000 @ 0x1803F7000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F7000(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_180008184(&v4);
  v2 = sub_18004A30C(a1 - 48, (__int64)&unk_1805EEB90, &v4);
  if ( v2 >= 0 )
  {
    (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    v2 = 0;
  }
  sub_180008184(&v4);
  return (unsigned int)v2;
}
