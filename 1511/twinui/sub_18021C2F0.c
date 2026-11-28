/*
 * XREFs of sub_18021C2F0 @ 0x18021C2F0
 * Callers:
 *     sub_180219698 @ 0x180219698 (sub_180219698.c)
 * Callees:
 *     sub_18021CB1C @ 0x18021CB1C (sub_18021CB1C.c)
 */

__int64 __fastcall sub_18021C2F0(LONG_PTR dwNewLong)
{
  unsigned int v1; // ebx
  HWND Window; // rax
  signed __int32 LastError; // eax

  v1 = 0;
  if ( !*(_QWORD *)(dwNewLong + 224) )
  {
    sub_18021CB1C();
    Window = CreateWindowExW(
               0,
               L"AutoplayHandlerChooser",
               0LL,
               0,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0LL,
               (HINSTANCE)&_ImageBase,
               0LL);
    *(_QWORD *)(dwNewLong + 224) = Window;
    if ( Window )
    {
      SetWindowLongPtrW(Window, -21, dwNewLong);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v1;
}
