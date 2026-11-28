/*
 * XREFs of ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x180549008
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x180547830 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_GetCommandID(CSFToolbar *this)
{
  unsigned int v1; // edi
  int v3; // esi
  WPARAM v4; // r8
  HWND v5; // rcx
  LPARAM lParam[6]; // [rsp+20h] [rbp-48h] BYREF

  v1 = -1;
  if ( (*((_BYTE *)this + 368) & 0x10) != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *((int *)this + 84);
      v5 = (HWND)*((_QWORD *)this + 30);
      lParam[0] = 48LL;
      if ( (unsigned int)SendMessageW(v5, 0x43Fu, v4, (LPARAM)lParam) != -1 )
        break;
      ++v3;
      *((_DWORD *)this + 84) = (*((_DWORD *)this + 84) + 1) % 0xFFFF;
      if ( v3 > 0xFFFF )
        goto LABEL_8;
    }
    v1 = *((_DWORD *)this + 84);
    *((_DWORD *)this + 84) = v1 + 1;
  }
  else
  {
    v1 = *((_DWORD *)this + 84);
    *((_DWORD *)this + 84) = v1 + 1;
  }
LABEL_8:
  if ( *((int *)this + 84) > 0xFFFF )
  {
    *((_DWORD *)this + 84) = 0;
    *((_DWORD *)this + 92) |= 0x10u;
  }
  return v1;
}
