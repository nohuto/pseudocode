/*
 * XREFs of sub_18053A6A0 @ 0x18053A6A0
 * Callers:
 *     sub_18053B23C @ 0x18053B23C (sub_18053B23C.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_18053A6A0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        HINSTANCE a5,
        DirectUI::NativeHWNDHost **a6)
{
  DirectUI::NativeHWNDHost **v6; // rsi
  DirectUI::NativeHWNDHost *v7; // rax
  DirectUI::NativeHWNDHost *v8; // rbx
  HINSTANCE v9; // rcx
  int v10; // edi
  HWND HWND; // rax
  int pvAttribute; // [rsp+98h] [rbp+20h] BYREF

  pvAttribute = a4;
  v6 = a6;
  *a6 = 0LL;
  v7 = (DirectUI::NativeHWNDHost *)sub_180056694(0x38uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::NativeHWNDHost::NativeHWNDHost(v7);
    v9 = a5;
    *((_QWORD *)v8 + 6) = 0LL;
    *(_QWORD *)v8 = &off_18069F2F0;
    v10 = DirectUI::NativeHWNDHost::Initialize(v8, 0LL, 0LL, 0LL, 0LL, 50, 60, 0, 0, 134742024, 0x80000000, v9, 0x16u);
    if ( v10 < 0 )
    {
      DirectUI::NativeHWNDHost::Destroy(v8);
    }
    else
    {
      *v6 = v8;
      pvAttribute = 1;
      HWND = DirectUI::NativeHWNDHost::GetHWND(v8);
      DwmSetWindowAttribute(HWND, 0xCu, &pvAttribute, 4u);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
