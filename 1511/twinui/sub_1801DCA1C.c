/*
 * XREFs of sub_1801DCA1C @ 0x1801DCA1C
 * Callers:
 *     sub_180026600 @ 0x180026600 (sub_180026600.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801DCA1C(__int64 a1, USHORT a2, USHORT a3, int a4, char a5)
{
  HWND v5; // rax
  DWORD v6; // r9d
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v6 = ((unsigned __int8)-(a5 != 0) + 1) | a4;
  if ( a5 )
    v5 = *(HWND *)(a1 + 144);
  pRawInputDevices.usUsagePage = a2;
  pRawInputDevices.usUsage = a3;
  pRawInputDevices.dwFlags = v6;
  pRawInputDevices.hwndTarget = v5;
  return RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u);
}
