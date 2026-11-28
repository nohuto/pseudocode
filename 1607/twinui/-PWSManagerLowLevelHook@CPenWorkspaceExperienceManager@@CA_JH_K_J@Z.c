/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180376B00
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_N@Z @ 0x180375430 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_N@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(__int64 a1, WPARAM a2, int *a3)
{
  int v5; // esi
  char v6; // r9
  char v7; // dl
  int v8; // r10d

  v5 = a1;
  v6 = 0;
  v7 = 0;
  if ( !a3 )
    return CallNextHookEx(`anonymous namespace'::g_keyboardHook, v5, a2, (LPARAM)a3);
  v8 = *a3;
  if ( (unsigned int)(*a3 - 91) > 1 )
  {
    if ( (unsigned int)(v8 - 164) <= 1 )
      `anonymous namespace'::g_altKeyPressed = ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    goto LABEL_11;
  }
  if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    `anonymous namespace'::g_winKeyPressed = 1;
    goto LABEL_9;
  }
  `anonymous namespace'::g_winKeyPressed = 0;
  if ( `anonymous namespace'::g_otherKeyPressed )
  {
LABEL_9:
    v6 = 0;
    goto LABEL_10;
  }
  v6 = 1;
LABEL_10:
  v7 = v6;
LABEL_11:
  if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    if ( `anonymous namespace'::g_altKeyPressed && v8 == 9 || (v6 = 0, v8 == 27) )
      v6 = 1;
    if ( `anonymous namespace'::g_winKeyPressed )
    {
      if ( (unsigned int)(v8 - 67) <= 0x15 && (a1 = 2179073LL, _bittest((const int *)&a1, v8 - 67)) )
      {
        v6 = 1;
      }
      else if ( (unsigned int)(v8 - 91) > 1 )
      {
        `anonymous namespace'::g_otherKeyPressed = 1;
      }
    }
  }
  if ( v6 && `anonymous namespace'::g_pwsExperienceManager )
    CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook((CPenWorkspaceExperienceManager *)a1, v7);
  return CallNextHookEx(`anonymous namespace'::g_keyboardHook, v5, a2, (LPARAM)a3);
}
