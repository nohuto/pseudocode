/*
 * XREFs of ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z @ 0x18055F20C
 * Callers:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180560668 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

_DWORD *__fastcall CDragVisual::_GetScaledPoint(__int64 a1, _DWORD *a2, int a3)
{
  HWND v5; // rcx
  LONG v7; // esi
  LONG v8; // r9d
  LONG v9; // ecx
  LONG v10; // r8d
  LONG v11; // ebx
  LONG v12; // eax
  int v13; // r14d
  int v14; // eax
  _DWORD *result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-48h] BYREF

  v5 = *(HWND *)(a1 + 144);
  Rect = 0LL;
  GetWindowRect(v5, &Rect);
  v7 = *(_DWORD *)(a1 + 184);
  v8 = Rect.left + (Rect.right - Rect.left) / 2;
  v9 = v7;
  v10 = Rect.top + (Rect.bottom - Rect.top) / 2;
  if ( v8 > v7 )
    v9 = Rect.left + (Rect.right - Rect.left) / 2;
  if ( v9 >= *(_DWORD *)(a1 + 192) )
  {
    v7 = *(_DWORD *)(a1 + 192);
  }
  else if ( v8 > v7 )
  {
    v7 = Rect.left + (Rect.right - Rect.left) / 2;
  }
  v11 = *(_DWORD *)(a1 + 188);
  v12 = v11;
  if ( v10 > v11 )
    v12 = Rect.top + (Rect.bottom - Rect.top) / 2;
  if ( v12 >= *(_DWORD *)(a1 + 196) )
  {
    v11 = *(_DWORD *)(a1 + 196);
  }
  else if ( v10 > v11 )
  {
    v11 = Rect.top + (Rect.bottom - Rect.top) / 2;
  }
  v13 = 0;
  if ( a3 == 1 )
    v14 = 0;
  else
    v14 = MulDiv(*(_DWORD *)(a1 + 328) - v7, *(_DWORD *)(a1 + 276), *(_DWORD *)(a1 + 336));
  *a2 = v7 + v14;
  if ( a3 != 1 )
    v13 = MulDiv(*(_DWORD *)(a1 + 332) - v11, *(_DWORD *)(a1 + 276), *(_DWORD *)(a1 + 336));
  result = a2;
  a2[1] = v13 + v11;
  return result;
}
