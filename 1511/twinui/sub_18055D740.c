/*
 * XREFs of sub_18055D740 @ 0x18055D740
 * Callers:
 *     sub_18055D810 @ 0x18055D810 (sub_18055D810.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoUninitialize @ 0x18014BB82 (CoUninitialize.c)
 *     CoInitializeEx @ 0x18014BBA2 (CoInitializeEx.c)
 *     WaitForThreadpoolWaitCallbacks @ 0x18014BD06 (WaitForThreadpoolWaitCallbacks.c)
 *     CloseThreadpoolWait @ 0x18014BD12 (CloseThreadpoolWait.c)
 */

__int64 __fastcall sub_18055D740(__int64 a1)
{
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks(*(PTP_WAIT *)(a1 + 40), 1);
  CloseThreadpoolWait(*(PTP_WAIT *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *(unsigned int *)(a1 + 48));
      *(_DWORD *)(a1 + 48) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
  return sub_180100CC0(a1);
}
