/*
 * XREFs of ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x1801532AC
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180153588 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_GetCmdID(CNewMenu *this, int a2, LPCWSTR *a3)
{
  bool v5; // zf
  __int64 result; // rax

  if ( !StrCmpICW(a3[3], L"Folder") )
    return 1LL;
  v5 = StrCmpICW(a3[3], L".lnk") == 0;
  result = 2LL;
  if ( !v5 )
    return (unsigned int)(a2 + 3);
  return result;
}
