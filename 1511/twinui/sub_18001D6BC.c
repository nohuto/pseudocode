/*
 * XREFs of sub_18001D6BC @ 0x18001D6BC
 * Callers:
 *     sub_18001D85C @ 0x18001D85C (sub_18001D85C.c)
 * Callees:
 *     sub_180041370 @ 0x180041370 (sub_180041370.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18001D6BC(__int64 a1)
{
  HWND ForegroundWindow; // rsi
  void (__fastcall *v3)(void *, HWND, int *); // rbp
  int v5; // [rsp+48h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    ppvOut = 0LL;
    sub_1800CA7D0(&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 152), &stru_180610B48, &stru_180602DA0, &ppvOut) >= 0 )
    {
      v3 = *(void (__fastcall **)(void *, HWND, int *))(*(_QWORD *)ppvOut + 72LL);
      if ( (char *)v3 == (char *)sub_180041370 )
        sub_180041370(ppvOut, ForegroundWindow, &v5);
      else
        v3(ppvOut, ForegroundWindow, &v5);
    }
    sub_1800CA7D0(&ppvOut);
  }
  return v5 != 0;
}
