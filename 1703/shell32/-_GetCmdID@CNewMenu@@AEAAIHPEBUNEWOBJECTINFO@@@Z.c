/*
 * XREFs of ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x18043A82C
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043B648 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_GetCmdID(CNewMenu *this, int a2, LPCWSTR *a3)
{
  __int64 result; // rax
  bool v6; // zf

  if ( !StrCmpICW(a3[3], L"Folder") )
    return 1LL;
  v6 = StrCmpICW(a3[3], L".lnk") == 0;
  result = 2LL;
  if ( !v6 )
    return (unsigned int)(a2 + 3);
  return result;
}
