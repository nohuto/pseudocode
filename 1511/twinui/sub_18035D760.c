/*
 * XREFs of sub_18035D760 @ 0x18035D760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180353C2C @ 0x180353C2C (sub_180353C2C.c)
 */

__int64 __fastcall sub_18035D760(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 248));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 232));
  sub_1800CA7D0((__int64 *)(a1 + 224));
  sub_180353C2C((__int64 *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
