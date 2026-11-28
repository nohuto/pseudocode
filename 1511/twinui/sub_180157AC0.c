/*
 * XREFs of sub_180157AC0 @ 0x180157AC0
 * Callers:
 *     sub_180157AA0 @ 0x180157AA0 (sub_180157AA0.c)
 *     sub_180157B40 @ 0x180157B40 (sub_180157B40.c)
 *     sub_180157B60 @ 0x180157B60 (sub_180157B60.c)
 *     sub_180157B80 @ 0x180157B80 (sub_180157B80.c)
 *     sub_180157BA0 @ 0x180157BA0 (sub_180157BA0.c)
 *     sub_180157BC0 @ 0x180157BC0 (sub_180157BC0.c)
 *     sub_180157BE0 @ 0x180157BE0 (sub_180157BE0.c)
 *     sub_180157C00 @ 0x180157C00 (sub_180157C00.c)
 *     sub_180157C20 @ 0x180157C20 (sub_180157C20.c)
 *     sub_180157C40 @ 0x180157C40 (sub_180157C40.c)
 *     sub_180157C60 @ 0x180157C60 (sub_180157C60.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180157AC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741D78, v4);
  return v5(a1, a2, a3, a4);
}
