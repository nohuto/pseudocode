/*
 * XREFs of sub_1804E38FC @ 0x1804E38FC
 * Callers:
 *     sub_180010C28 @ 0x180010C28 (sub_180010C28.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E38FC(const RECT *a1)
{
  HMONITOR v1; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 100;
  v1 = MonitorFromRect(a1, 0);
  if ( v1 )
    GetScaleFactorForMonitor(v1, &v3);
  return v3;
}
