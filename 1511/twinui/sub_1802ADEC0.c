/*
 * XREFs of sub_1802ADEC0 @ 0x1802ADEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802ADEC0(__int64 a1, char a2)
{
  __int64 result; // rax
  DirectUI::NativeHWNDHost *v4; // rcx
  int v5; // ebx
  HWND HWND; // rax
  HWND v7; // rax

  result = 2147947423LL;
  v4 = *(DirectUI::NativeHWNDHost **)(a1 + 56);
  if ( v4 )
  {
    v5 = a2 != 0 ? 8 : 0;
    HWND = DirectUI::NativeHWNDHost::GetHWND(v4);
    ShowWindow(HWND, v5);
    v7 = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(a1 + 56));
    SetLayeredWindowAttributes(v7, 0, 0xFFu, 2u);
    return 0LL;
  }
  return result;
}
