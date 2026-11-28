/*
 * XREFs of GetMediaSerialNumber @ 0x1C00111D8
 * Callers:
 *     DispatchFdoDeviceControl @ 0x1C000F2B8 (DispatchFdoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     GetUniqueIdFromCSInterface @ 0x1C001129C (GetUniqueIdFromCSInterface.c)
 */

__int64 __fastcall GetMediaSerialNumber(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  _DWORD *v5; // r14
  unsigned int v6; // r8d
  unsigned int UniqueIdFromCSInterface; // ebx
  int v9; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), a2, 5, 14, (__int64)&WPP_50ed05f8741336c623e20148921b01ef_Traceguids);
  v5 = *(_DWORD **)(v3 + 24);
  if ( v5 && (v6 = *(_DWORD *)(v2 + 8), v6 >= 0x14) )
  {
    UniqueIdFromCSInterface = GetUniqueIdFromCSInterface(a1, *(_QWORD *)(v3 + 24), v6 - 20);
    *(_QWORD *)(v3 + 56) = (unsigned int)(*v5 + 16);
  }
  else
  {
    UniqueIdFromCSInterface = -1073741306;
    v9 = -1073741306;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0xFu,
      (__int64)&WPP_50ed05f8741336c623e20148921b01ef_Traceguids,
      v3,
      v9);
  }
  return UniqueIdFromCSInterface;
}
