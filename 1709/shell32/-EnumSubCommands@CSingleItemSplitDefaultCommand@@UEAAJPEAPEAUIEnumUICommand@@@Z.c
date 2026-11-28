/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180220E90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DF460 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1800DF4E8 (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800DF620 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18021621C (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802206D4 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180225144 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x18033752C (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

__int64 __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands(
        CSingleItemSplitDefaultCommand *this,
        struct IEnumUICommand **a2)
{
  void **ppv; // r14
  int ExplorerCommandFromDef; // esi
  int v5; // eax
  HDPA v6; // rbx
  int v7; // ecx
  HDPA v8; // rdi
  int i; // esi
  int v10; // eax
  struct IAssocHandler *Ptr; // rax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v13; // r8
  HDPA v15; // [rsp+40h] [rbp-30h] BYREF
  struct IUICommand *v16; // [rsp+48h] [rbp-28h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-20h] BYREF
  void *v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  ppv = (void **)((char *)this + 56);
  ExplorerCommandFromDef = 0;
  if ( *((_QWORD *)this + 7) )
    goto LABEL_38;
  ExplorerCommandFromDef = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 6) + 24LL))(
                             *((_QWORD *)this + 6),
                             0LL,
                             &BHID_EnumAssocHandlers,
                             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
                             &v19);
  if ( ExplorerCommandFromDef >= 0 )
  {
    hdpa = 0LL;
    v5 = PopulateSortedListFromIEnumAssocHandlers(v19, &hdpa);
    v6 = hdpa;
    ExplorerCommandFromDef = v5;
    if ( v5 >= 0 )
    {
      if ( hdpa )
        v7 = *(_DWORD *)hdpa;
      else
        v7 = 0;
      v15 = g_pfn_DPA_Create(v7);
      v8 = v15;
      if ( v15 )
      {
        for ( i = 0; ; ++i )
        {
          v10 = v6 ? *(_DWORD *)v6 : 0;
          if ( i >= v10 )
            break;
          Ptr = (struct IAssocHandler *)g_pfn_DPA_GetPtr(v6, i);
          if ( (int)_CreateOpenWithUICommand(Ptr, &v16) >= 0 )
          {
            if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                        &v15,
                        v16) >= 0 )
              (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 8LL))(v16);
            (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        if ( *(int *)v8 <= 0 )
        {
          ExplorerCommandFromDef = -2147467259;
        }
        else
        {
          Task = _FindTask(&UICID_Separator);
          ExplorerCommandFromDef = CreateExplorerCommandFromDef(0LL, Task, v13, (void **)&hdpa);
          if ( ExplorerCommandFromDef >= 0 )
          {
            ExplorerCommandFromDef = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                       &v15,
                                       hdpa);
            if ( ExplorerCommandFromDef >= 0 )
            {
              (*(void (__fastcall **)(HDPA))(*(_QWORD *)hdpa + 8LL))(hdpa);
              if ( (int)CreateOpenWithStoreCommand(&v16) >= 0 )
              {
                if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            &v15,
                            v16) >= 0 )
                  (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 8LL))(v16);
                (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 16LL))(v16);
              }
              ExplorerCommandFromDef = Create_IUICommandEx(
                                         0LL,
                                         (const struct tagWVTASKITEM *)&off_1804F9FE0,
                                         0LL,
                                         0,
                                         &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                         &v18);
              if ( ExplorerCommandFromDef >= 0 )
              {
                ExplorerCommandFromDef = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                           &v15,
                                           v18);
                if ( ExplorerCommandFromDef >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
                  ExplorerCommandFromDef = Create_IEnumUICommandWithArray(
                                             0LL,
                                             0LL,
                                             0,
                                             *((struct IUnknown ***)v8 + 1),
                                             *(_DWORD *)v8,
                                             &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                             ppv);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
            (*(void (__fastcall **)(HDPA))(*(_QWORD *)hdpa + 16LL))(hdpa);
          }
        }
        g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      }
      else
      {
        ExplorerCommandFromDef = -2147024882;
      }
      if ( v6 )
      {
        g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        v6 = 0LL;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( v6 )
    {
      g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    if ( ExplorerCommandFromDef >= 0 )
    {
LABEL_38:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 40LL))(*ppv);
      *a2 = (struct IEnumUICommand *)*ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 8LL))(*ppv);
    }
  }
  return (unsigned int)ExplorerCommandFromDef;
}
