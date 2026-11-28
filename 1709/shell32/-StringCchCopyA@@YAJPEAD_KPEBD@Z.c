/*
 * XREFs of ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18007D748
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180048BC0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x18007D670 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801AD1B8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801C7B80 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1801E4D74 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1801E50F4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1801E54AC (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?GetCommandString@CAutomationCM@@UEAAJ_KIPEAIPEADI@Z @ 0x180317270 (-GetCommandString@CAutomationCM@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x180337F78 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x18033DA4C (-_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z @ 0x180438930 (-_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180487C10 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     GetRegisteredLocation @ 0x1804BADC8 (GetRegisteredLocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyA(char *a1, __int64 a2, const char *a3)
{
  int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r8
  char v6; // al

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_12;
    v4 = 2147483646 - a2;
    v5 = a3 - a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = a1[v5];
      if ( !v6 )
        break;
      *a1++ = v6;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_12:
      --a1;
      v3 = -2147024774;
    }
  }
  *a1 = 0;
  return (unsigned int)v3;
}
