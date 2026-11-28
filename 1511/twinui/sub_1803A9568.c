/*
 * XREFs of sub_1803A9568 @ 0x1803A9568
 * Callers:
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 *     sub_1803A9AA4 @ 0x1803A9AA4 (sub_1803A9AA4.c)
 *     sub_1803A9C28 @ 0x1803A9C28 (sub_1803A9C28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A487C @ 0x1803A487C (sub_1803A487C.c)
 *     sub_1803A95EC @ 0x1803A95EC (sub_1803A95EC.c)
 *     sub_1803A96D8 @ 0x1803A96D8 (sub_1803A96D8.c)
 *     sub_1803AA468 @ 0x1803AA468 (sub_1803AA468.c)
 */

__int64 __fastcall sub_1803A9568(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ebx

  sub_1803A96D8(a1, 0LL);
  v4 = *a1;
  *((_DWORD *)a1 + 2) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
  a1[2] = 0LL;
  v5 = sub_1803A95EC(a1);
  if ( v5 >= 0 )
    v5 = sub_1803AA468(a1);
  sub_1803A487C(a2);
  return (unsigned int)v5;
}
