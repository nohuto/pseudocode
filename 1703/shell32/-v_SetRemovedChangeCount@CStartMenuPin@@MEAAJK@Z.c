/*
 * XREFs of ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z @ 0x1802B82D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall CStartMenuPin::v_SetRemovedChangeCount(CStartMenuPin *this, int a2)
{
  __int64 result; // rax
  BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v3 = a2;
  result = _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
             L"FavoritesRemovedChanges",
             4u,
             v3,
             4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
