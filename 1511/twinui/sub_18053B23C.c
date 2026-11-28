/*
 * XREFs of sub_18053B23C @ 0x18053B23C
 * Callers:
 *     sub_18051B870 @ 0x18051B870 (sub_18051B870.c)
 * Callees:
 *     sub_180539C58 @ 0x180539C58 (sub_180539C58.c)
 *     sub_18053A6A0 @ 0x18053A6A0 (sub_18053A6A0.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 */

__int64 __fastcall sub_18053B23C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // ebx
  DirectUI::NativeHWNDHost *v6; // rcx
  UINT v7; // eax
  signed __int32 LastError; // eax
  DirectUI::NativeHWNDHost *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  *(_BYTE *)(a1 + 376) = 0;
  v5 = sub_18053A6A0(a1, a2, a3, a4, (HINSTANCE)&_ImageBase, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    *(_QWORD *)(a1 + 40) = v10;
    *((_QWORD *)v6 + 6) = a1;
    *(_QWORD *)(a1 + 56) = DirectUI::NativeHWNDHost::GetHWND(v6);
    v7 = RegisterWindowMessageW(L"SHELLHOOK");
    *(_DWORD *)(a1 + 20) = v7;
    if ( !v7 )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 >= 0 )
    {
      if ( RegisterShellHookWindow(*(HWND *)(a1 + 56)) )
      {
        sub_18053B1D0((volatile signed __int32 **)(a1 + 400));
        return (unsigned int)sub_180539C58((volatile signed __int32 **)(a1 + 400));
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v5;
}
