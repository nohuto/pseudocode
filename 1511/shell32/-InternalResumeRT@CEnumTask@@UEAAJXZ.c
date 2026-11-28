/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18048D4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     SHBindWithFolder2Shim @ 0x1800D86A4 (SHBindWithFolder2Shim.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateItemStore @ 0x1802FD2B0 (SHCreateItemStore.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x18048C3CC (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x18048F10C (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048F4B4 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048F6E4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x18048F814 (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180490334 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x1804909BC (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x180490E28 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x18049119C (-_ShouldStack@CEnumTask@@AEAAHXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x180491204 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x18049160C (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::InternalResumeRT(CEnumTask *this, const struct _GUID *a2)
{
  int Instance; // r14d
  LPBC v4; // r13
  __int64 v5; // r15
  struct IItemStore *v6; // r12
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  BOOL v11; // eax
  int v12; // eax
  CEnumTask *v13; // rcx
  int v14; // ecx
  int v15; // r9d
  int v16; // ebx
  LPBC v18; // [rsp+30h] [rbp-40h] BYREF
  BOOL v19[2]; // [rsp+38h] [rbp-38h] BYREF
  BOOL v20[2]; // [rsp+40h] [rbp-30h] BYREF
  struct IShellFolder *v21; // [rsp+48h] [rbp-28h] BYREF
  struct IEnumIDList *v22; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v23; // [rsp+58h] [rbp-18h] BYREF
  BOOL v24[2]; // [rsp+60h] [rbp-10h] BYREF

  Instance = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, (void **)&v23);
  if ( Instance >= 0 )
  {
    Instance = BindCtx_CreateWithObjectParam(L"ProgressAggregatorProvider", v23, &v18);
    if ( Instance < 0 )
    {
LABEL_39:
      ((void (__fastcall *)(struct IUnknown *))v23->lpVtbl->Release)(v23);
      goto LABEL_40;
    }
    v4 = v18;
    Instance = SHBindWithFolder2Shim(0LL, *((const ITEMIDLIST **)this + 11), v18, &v21);
    if ( Instance < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(LPBC))v4->lpVtbl->Release)(v4);
      goto LABEL_39;
    }
    v5 = 0LL;
    v6 = 0LL;
    *(_QWORD *)v20 = 0LL;
    *(_QWORD *)v19 = 0LL;
    *(_QWORD *)v24 = 0LL;
    v18 = 0LL;
    if ( (unsigned int)CEnumTask::_ShouldStack(this) )
    {
      if ( (*((_BYTE *)this + 172) & 0x18) != 0 )
      {
        *(_QWORD *)v20 = *((_QWORD *)this + 16);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 8LL))(*(_QWORD *)v20);
        if ( (*((_BYTE *)this + 172) & 8) != 0 )
          CEnumTask::_FilterFlatItemStore(this, (struct IShellFolder2 *)v21);
        goto LABEL_10;
      }
      Instance = SHCreateItemStore(*((_QWORD *)this + 11), v7, v20);
      if ( Instance >= 0 )
      {
        v8 = CEnumTask::_EnumItemsFromFolder(this);
        v5 = *(_QWORD *)v24;
        Instance = v8;
LABEL_10:
        if ( Instance >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Stack_Start);
          Instance = CEnumTask::_CreateStackItems(this, *(struct IItemStore **)v20, &v22);
          if ( Instance >= 0 )
          {
            *(_QWORD *)v24 = 0LL;
            v6 = *(struct IItemStore **)v20;
            v10 = *((_QWORD *)this + 11);
            *(_QWORD *)v20 = 0LL;
            v18 = (LPBC)v6;
            *(_QWORD *)v19 = v5;
            Instance = SHCreateItemStore(v10, v9, v20);
            if ( Instance >= 0 )
              Instance = CEnumTask::_EnumItemsToDPA(this, 0, (__int64)v24);
            ((void (__fastcall *)(struct IEnumIDList *))v22->lpVtbl->Release)(v22);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Stack_Stop);
        }
      }
    }
    else
    {
      if ( (*((_BYTE *)this + 172) & 1) != 0 )
      {
        v11 = CanFolderApplyItemFilter(v21);
        v12 = CEnumTask::_IncrEnumFolder(this, (struct IShellFolder2 *)v21, !v11);
      }
      else
      {
        Instance = SHCreateItemStore(*((_QWORD *)this + 11), v7, v20);
        if ( Instance < 0 )
          goto LABEL_24;
        v12 = CEnumTask::_EnumItemsFromFolder(this);
      }
      Instance = v12;
    }
LABEL_24:
    if ( *(_QWORD *)v20
      && (int)CRunnableTask::ShouldContinue(this) >= 0
      && ((unsigned int)CEnumTask::_ShouldStack(v13) || (*((_BYTE *)this + 172) & 1) == 0) )
    {
      v16 = CEnumTask::_MergeEnum(v14, 1, (int)v21, v15, (BOOL)v24, *((_QWORD *)this + 15));
      if ( v16 >= 0 )
      {
        if ( v6 != *((struct IItemStore **)this + 16) )
          v16 = CEnumTask::_MergeEnum((int)this, 0, (int)v21, (int)v6, (BOOL)v19, *((_QWORD *)this + 16));
        if ( v16 >= 0 )
        {
          if ( (*((_BYTE *)this + 172) & 4) != 0 )
            CEnumTask::_SortByCustomOrder(this);
          CEnumTask::_PushBatchToView(
            (_DWORD)this,
            (_DWORD)v21,
            (_DWORD)this + 104,
            (_DWORD)this + 112,
            *(__int64 *)v20);
        }
      }
      if ( Instance >= 0 )
        Instance = v16;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)v20);
    CDSA_Base<int>::Destroy((struct _DSA **)v24);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v18);
    CDSA_Base<int>::Destroy((struct _DSA **)v19);
    ((void (__fastcall *)(struct IShellFolder *))v21->lpVtbl->Release)(v21);
    goto LABEL_38;
  }
LABEL_40:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 24LL))(
    *((_QWORD *)this + 28),
    (unsigned int)Instance);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 40LL))(
    *((_QWORD *)this + 28),
    (unsigned int)Instance);
  return 0LL;
}
