/*
 * XREFs of ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x18055F344
 * Callers:
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z @ 0x18055D130 (-CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     ?_RegisterWindowClass@CDragVisual@@AEAAXXZ @ 0x1805600E4 (-_RegisterWindowClass@CDragVisual@@AEAAXXZ.c)
 */

__int64 __fastcall CDragVisual::_Initialize(__int64 a1, int a2)
{
  LANGID ThreadUILanguage_0; // ax
  int v5; // eax
  CDragVisual *v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  HWND WindowInBand; // rax
  HWND v10; // rbx
  LONG_PTR WindowLongPtrW; // rax
  int pvAttribute; // [rsp+88h] [rbp+10h] BYREF

  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v5 = IsBiDiLocale(ThreadUILanguage_0);
  v7 = 0;
  *(_DWORD *)(a1 + 136) = a2;
  *(_DWORD *)(a1 + 140) = a2;
  *(_BYTE *)(a1 + 265) = v5 != 0;
  if ( a2 == 6 )
  {
    *(_DWORD *)(a1 + 324) = 50;
    *(_BYTE *)(a1 + 270) = 1;
  }
  CDragVisual::_RegisterWindowClass(v6);
  v8 = 7;
  if ( *(_DWORD *)(a1 + 140) == 6 )
    v8 = 5;
  WindowInBand = (HWND)CreateWindowInBand(
                         136315008LL,
                         L"ImmersiveDragVisual",
                         &pszDefault,
                         0x80000000LL,
                         0,
                         0,
                         0,
                         0,
                         0LL,
                         0LL,
                         &_ImageBase,
                         a1,
                         v8);
  v10 = WindowInBand;
  if ( WindowInBand )
  {
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v10, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    pvAttribute = 1;
    DwmSetWindowAttribute(v10, 0xCu, &pvAttribute, 4u);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
