/*
 * XREFs of ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x180146300
 * Callers:
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180145EE0 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x1803A3C74 (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_DSAFindAppletPath@CControlPanelFolder@@CAHPEBUPATHTOAPPID@1@0_J@Z @ 0x180146390 (-s_DSAFindAppletPath@CControlPanelFolder@@CAHPEBUPATHTOAPPID@1@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall *a4)(const struct CControlPanelFolder::PATHTOAPPID *, const struct CControlPanelFolder::PATHTOAPPID *, __int64),
        __int64 a5)
{
  struct _DSA *v5; // rcx
  int v7; // edi
  unsigned int v8; // ebx
  const struct CControlPanelFolder::PATHTOAPPID *ItemPtr; // rbp

  v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  if ( CControlPanelFolder::s_dsaTemporaryAppId )
    v7 = *(_DWORD *)CControlPanelFolder::s_dsaTemporaryAppId;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct CControlPanelFolder::PATHTOAPPID *)g_pfn_DSA_GetItemPtr(v5, v8);
    if ( !(a4 == CControlPanelFolder::s_DSAFindAppletPath
         ? CControlPanelFolder::s_DSAFindAppletPath(0LL, ItemPtr, a5)
         : (unsigned int)a4(0LL, ItemPtr, a5)) )
      break;
    if ( (int)++v8 >= v7 )
      return 0xFFFFFFFFLL;
    v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  }
  return v8;
}
