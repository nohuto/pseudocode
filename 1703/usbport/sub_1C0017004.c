/*
 * XREFs of sub_1C0017004 @ 0x1C0017004
 * Callers:
 *     sub_1C0001A3C @ 0x1C0001A3C (sub_1C0001A3C.c)
 *     CompletionFunction @ 0x1C0001BB0 (CompletionFunction.c)
 *     sub_1C0001DB0 @ 0x1C0001DB0 (sub_1C0001DB0.c)
 *     sub_1C00025F8 @ 0x1C00025F8 (sub_1C00025F8.c)
 *     sub_1C0002820 @ 0x1C0002820 (sub_1C0002820.c)
 *     sub_1C0002D8C @ 0x1C0002D8C (sub_1C0002D8C.c)
 *     sub_1C000346C @ 0x1C000346C (sub_1C000346C.c)
 *     sub_1C00062B0 @ 0x1C00062B0 (sub_1C00062B0.c)
 *     sub_1C0006610 @ 0x1C0006610 (sub_1C0006610.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C00178B0 @ 0x1C00178B0 (sub_1C00178B0.c)
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C0019B58 @ 0x1C0019B58 (sub_1C0019B58.c)
 *     sub_1C001F760 @ 0x1C001F760 (sub_1C001F760.c)
 *     sub_1C0021F28 @ 0x1C0021F28 (sub_1C0021F28.c)
 *     sub_1C00341D0 @ 0x1C00341D0 (sub_1C00341D0.c)
 *     sub_1C0036A30 @ 0x1C0036A30 (sub_1C0036A30.c)
 *     sub_1C00395AC @ 0x1C00395AC (sub_1C00395AC.c)
 *     sub_1C0039ACC @ 0x1C0039ACC (sub_1C0039ACC.c)
 *     sub_1C00406D0 @ 0x1C00406D0 (sub_1C00406D0.c)
 * Callees:
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 */

__int64 __fastcall sub_1C0017004(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return sub_1C0018A80(*(_QWORD *)(a1 + 16), a1, 0LL);
  return result;
}
