/*
 * XREFs of ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18013BFB0
 * Callers:
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x18013BE60 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BADE8 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z @ 0x18013C1E8 (-DestroyCallback@-$CDPA@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolum.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18013C21C (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_EnumMountPointsNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  unsigned int j; // esi
  __int64 v3; // rcx
  int i; // ebx
  _DWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  volatile signed __int32 *Ptr; // rax
  volatile signed __int32 *v9; // rsi
  struct _DPA *v10; // rbx
  int v11; // r15d
  int v12; // r14d
  LPCWSTR *v13; // rax
  LPCWSTR *v14; // r13
  LPWCH v15; // r12
  const unsigned __int16 *k; // rsi
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-30h]
  HDPA hdpa; // [rsp+28h] [rbp-28h] BYREF
  LPWCH lpszVolumePathNames; // [rsp+30h] [rbp-20h] BYREF
  DWORD cchReturnLength; // [rsp+38h] [rbp-18h] BYREF

  hdpa = 0LL;
  j = -2147024882;
  if ( (unsigned int)CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(&hdpa) )
  {
    if ( Parameter )
      CCritSecDelayInitBase::Enter(Parameter);
    for ( i = 0; ; ++i )
    {
      v5 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 224);
      v6 = v5 ? *v5 : 0;
      if ( i >= v6 )
        break;
      v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
      Ptr = (volatile signed __int32 *)g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 224), i);
      v9 = Ptr;
      if ( Ptr )
      {
        if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                    &hdpa,
                    (void *)Ptr) >= 0 )
          _InterlockedIncrement(v9 + 46);
      }
    }
    if ( Parameter )
      LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    v10 = hdpa;
    if ( hdpa )
      v11 = *(_DWORD *)hdpa;
    else
      v11 = 0;
    v12 = 0;
    for ( j = -2147024882; v12 < v11; ++v12 )
    {
      if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
        break;
      v13 = (LPCWSTR *)g_pfn_DPA_GetPtr(v10, v12);
      v14 = v13;
      if ( v13 && !GetVolumePathNamesForVolumeNameW(v13[1], 0LL, 0, &cchReturnLength) )
      {
        if ( GetLastError() == 234 )
        {
          v19 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v5, 64, cchReturnLength, &lpszVolumePathNames);
          j = v19;
          if ( v19 >= 0 )
          {
            v15 = lpszVolumePathNames;
            if ( GetVolumePathNamesForVolumeNameW(v14[1], lpszVolumePathNames, cchReturnLength, &cchReturnLength) )
            {
              for ( k = v15; *k; k += v17 + 1 )
              {
                if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(0LL) + 1124) )
                  break;
                if ( Parameter )
                  CCritSecDelayInitBase::Enter(Parameter);
                CMtPtLocal::_CreateMtPtLocalWithVolume(k, (struct CVolume *)v14);
                if ( Parameter )
                  LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
                v17 = -1LL;
                do
                  ++v17;
                while ( k[v17] );
              }
              j = v19;
            }
            LocalFree(v15);
          }
        }
        else
        {
          j = 1;
        }
      }
    }
    CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback(&hdpa);
  }
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return j;
}
