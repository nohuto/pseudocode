/*
 * XREFs of sub_180294AD0 @ 0x180294AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180294550 @ 0x180294550 (sub_180294550.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180294AD0(__int64 a1, __int64 a2)
{
  HWND ForegroundWindow; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a2 + 32) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32)) )
    {
      v7 = *(volatile signed __int32 **)(a1 + 16);
      v5 = v7;
      sub_180006B9C(&v7);
      sub_180294550((int (__fastcall ***)(_QWORD, const IID *, __int64 *))v5);
      sub_1800B27BC(&v7);
    }
  }
  return 0LL;
}
