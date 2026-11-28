/*
 * XREFs of InetNlNotifyDetachProvider @ 0x1C01B3820
 * Callers:
 *     <none>
 * Callees:
 *     _InetDeleteAf @ 0x1C01B23B4 (_InetDeleteAf.c)
 */

__int64 __fastcall InetNlNotifyDetachProvider(__int64 a1)
{
  InetDeleteAf(a1);
  return 259LL;
}
