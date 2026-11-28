/*
 * XREFs of sub_1803D2CC0 @ 0x1803D2CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803D2CC0(PTP_CALLBACK_INSTANCE a1, __int64 *a2, PTP_TIMER a3)
{
  LPVOID v5; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v5 = 0LL;
    sub_180008184((__int64 *)&v5);
    v5 = 0LL;
    if ( *a2 && (int)sub_1800B79AC(a2, &stru_180622510, &v5, 1) >= 0 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 64LL))(v5);
    CoUninitialize();
    sub_180008184((__int64 *)&v5);
  }
  CloseThreadpoolTimer(a3);
  if ( a2 )
  {
    sub_1800D9E60(a2);
    operator delete(a2);
  }
}
