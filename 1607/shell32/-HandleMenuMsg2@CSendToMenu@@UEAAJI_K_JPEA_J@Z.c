/*
 * XREFs of ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804B28E0
 * Callers:
 *     ?HandleMenuMsg@CSendToMenu@@UEAAJI_K_J@Z @ 0x1804B2930 (-HandleMenuMsg@CSendToMenu@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x1804B3B04 (-_InitMenuPopup@CSendToMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CSendToMenu::HandleMenuMsg2(CSendToMenu *this, int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 result; // rax

  if ( a2 == 279 )
  {
    if ( !*((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 13) = 1;
      CSendToMenu::_InitMenuPopup((CSendToMenu *)((char *)this - 16));
    }
    result = 0LL;
  }
  else
  {
    result = 2147500033LL;
  }
  if ( a5 )
    *a5 = 0LL;
  return result;
}
