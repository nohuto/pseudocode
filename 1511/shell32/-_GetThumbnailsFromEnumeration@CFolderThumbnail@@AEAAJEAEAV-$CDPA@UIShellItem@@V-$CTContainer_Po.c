/*
 * XREFs of ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180466C74
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180466B50 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180466370 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailsFromEnumeration(
        CFolderThumbnail *this,
        unsigned __int8 a2,
        HDPA *a3)
{
  unsigned int v3; // r15d
  unsigned int v6; // r14d
  int v7; // eax
  HDPA v8; // rbx
  int v9; // ecx
  signed int i; // ebp
  signed int v11; // eax
  void *v12; // rdi
  HDPA hdpa; // [rsp+68h] [rbp+20h] BYREF

  v3 = a2;
  hdpa = g_pfn_DPA_Create((unsigned int)a2 + 1);
  if ( hdpa )
  {
    v7 = CFolderThumbnail::_GetItemsToExtract(this, v3, (__int64)&hdpa);
    v8 = hdpa;
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = hdpa ? *(_DWORD *)hdpa : 0;
      if ( v9 > 0 )
      {
        for ( i = 0; (int)CRunnableTask::ShouldContinue(this) >= 0; ++i )
        {
          v11 = v8 ? *(_DWORD *)v8 : 0;
          if ( i >= v11 || i >= v3 )
            break;
          v12 = *(void **)g_pfn_DPA_GetPtr(v8, i);
          if ( v12 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v12) >= 0 )
            v12 = 0LL;
          hdpa = (HDPA)v12;
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hdpa);
        }
      }
    }
    if ( v8 )
      g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_DeleteCB<CEnumExtract>, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
