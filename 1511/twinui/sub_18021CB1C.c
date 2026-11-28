/*
 * XREFs of sub_18021CB1C @ 0x18021CB1C
 * Callers:
 *     sub_18021C2F0 @ 0x18021C2F0 (sub_18021C2F0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ATOM sub_18021CB1C()
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-58h] BYREF

  memset(&WndClass.lpfnWndProc, 0, 0x40uLL);
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)sub_180219970;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.lpszClassName = L"AutoplayHandlerChooser";
  return RegisterClassW(&WndClass);
}
