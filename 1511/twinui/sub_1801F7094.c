/*
 * XREFs of sub_1801F7094 @ 0x1801F7094
 * Callers:
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801F7094(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  (***(void (__fastcall ****)(_QWORD, void *, __int64 *))a1)(*(_QWORD *)a1, &unk_1806A9DE0, &v8);
  v6 = v8;
  *(_BYTE *)(a1 + 9) = 1;
  *a2 = a3;
  a2[1] = v6;
  sub_180007414(a2 + 1);
  sub_180008184(&v8);
  return a2;
}
