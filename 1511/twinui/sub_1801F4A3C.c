/*
 * XREFs of sub_1801F4A3C @ 0x1801F4A3C
 * Callers:
 *     sub_1801F4A90 @ 0x1801F4A90 (sub_1801F4A90.c)
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 *     sub_18039AA00 @ 0x18039AA00 (sub_18039AA00.c)
 *     sub_18039B5A0 @ 0x18039B5A0 (sub_18039B5A0.c)
 *     sub_18039CC10 @ 0x18039CC10 (sub_18039CC10.c)
 *     sub_1803A1DE0 @ 0x1803A1DE0 (sub_1803A1DE0.c)
 *     sub_1803A3754 @ 0x1803A3754 (sub_1803A3754.c)
 *     sub_1803ACDA0 @ 0x1803ACDA0 (sub_1803ACDA0.c)
 *     sub_1803AE9C0 @ 0x1803AE9C0 (sub_1803AE9C0.c)
 *     sub_1803AFA40 @ 0x1803AFA40 (sub_1803AFA40.c)
 *     sub_1803B8C30 @ 0x1803B8C30 (sub_1803B8C30.c)
 *     sub_1803B9250 @ 0x1803B9250 (sub_1803B9250.c)
 *     sub_1803BD9C0 @ 0x1803BD9C0 (sub_1803BD9C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 */

__int64 (__fastcall **__fastcall sub_1801F4A3C(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  sub_18005A290(a1 + 8);
  sub_180008184(a1 + 7);
  result = off_18061D500;
  *a1 = off_18061D500;
  return result;
}
