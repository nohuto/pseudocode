/*
 * XREFs of ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18013AD9C
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A720 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18013AB34 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x18013B0A0 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1802B52CC (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802B590C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802B604C (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z @ 0x1803D1650 (-ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D2194 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18013AE5C (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 */

void __fastcall CPL_ReleaseModuleReference(struct CPLMODULE *a1)
{
  int v2; // esi
  struct _DPA *v4; // rcx
  int v5; // ebp
  int v6; // edi
  struct CPLMODULE *Ptr; // rax

  v2 = 0;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  if ( (*(_DWORD *)a1)-- == 1 )
  {
    v4 = g_hacplmLoaded;
    v2 = 1;
    if ( g_hacplmLoaded )
    {
      v5 = *(_DWORD *)g_hacplmLoaded;
      v6 = 0;
      if ( *(int *)g_hacplmLoaded > 0 )
      {
        while ( 1 )
        {
          Ptr = (struct CPLMODULE *)g_pfn_DPA_GetPtr(v4, v6);
          v4 = g_hacplmLoaded;
          if ( Ptr == a1 )
            break;
          if ( ++v6 >= v5 )
            goto LABEL_6;
        }
        g_pfn_DPA_DeletePtr(g_hacplmLoaded, v6);
        v4 = g_hacplmLoaded;
      }
LABEL_6:
      if ( !*(_DWORD *)v4 )
      {
        DPA_Destroy(v4);
        g_hacplmLoaded = 0LL;
      }
    }
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  if ( v2 )
  {
    _TerminateCPLModule(a1);
    LocalFree(a1);
  }
}
