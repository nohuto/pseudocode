/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1803D90C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18002CF78 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindWithFolder2Shim @ 0x1800BDCC8 (SHBindWithFolder2Shim.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x18019844C (-_ShouldStack@CEnumTask@@AEAAHXZ.c)
 *     SHCreateItemStore @ 0x18032C8C4 (SHCreateItemStore.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x1803D7EDC (BindCtx_CreateWithObjectParam_8.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x1803D800C (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x1803DAC2C (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DAF80 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DB164 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x1803DB284 (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803DBDA0 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x1803DC414 (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1803DC854 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x1803DCB44 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803DCEDC (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::InternalResumeRT(CEnumTask *this, const struct _GUID *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  LPBC v5; // r15
  struct _DSA *v6; // rsi
  IBindCtx *v7; // r14
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  BOOL v14; // eax
  int v15; // eax
  CEnumTask *v16; // rcx
  int v17; // esi
  LPBC v19; // [rsp+30h] [rbp-40h] BYREF
  struct _DSA *v20; // [rsp+38h] [rbp-38h] BYREF
  struct IItemStore *v21; // [rsp+40h] [rbp-30h] BYREF
  struct IShellFolder *v22; // [rsp+48h] [rbp-28h] BYREF
  struct IEnumIDList *v23; // [rsp+50h] [rbp-20h] BYREF
  void *v24; // [rsp+58h] [rbp-18h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF

  v4 = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, &v24);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_CreateWithObjectParam_8(v3, (__int64)v24, &v19);
    if ( v4 < 0 )
    {
LABEL_39:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      goto LABEL_40;
    }
    v5 = v19;
    v4 = SHBindWithFolder2Shim(0LL, *((const ITEMIDLIST **)this + 11), v19, &v22);
    if ( v4 < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
      goto LABEL_39;
    }
    v6 = 0LL;
    v7 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    v25 = 0LL;
    v19 = 0LL;
    if ( (unsigned int)CEnumTask::_ShouldStack(this) )
    {
      if ( (*((_BYTE *)this + 172) & 0x18) != 0 )
      {
        v21 = (struct IItemStore *)*((_QWORD *)this + 16);
        (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)v21 + 8LL))(v21);
        if ( (*((_BYTE *)this + 172) & 8) != 0 )
          CEnumTask::_FilterFlatItemStore(this, (struct IShellFolder2 *)v22);
        goto LABEL_10;
      }
      v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v21);
      if ( v4 >= 0 )
      {
        v9 = CEnumTask::_EnumItemsFromFolder(this, v22);
        v6 = (struct _DSA *)v25;
        v4 = v9;
LABEL_10:
        if ( v4 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(v10, &Shell32_DefView_Stack_Start);
          v4 = CEnumTask::_CreateStackItems(this, v21, &v23);
          if ( v4 >= 0 )
          {
            v25 = 0LL;
            v7 = (IBindCtx *)v21;
            v13 = *((_QWORD *)this + 11);
            v21 = 0LL;
            v19 = v7;
            v20 = v6;
            v4 = SHCreateItemStore(v13, v11, &v21);
            if ( v4 >= 0 )
              v4 = CEnumTask::_EnumItemsToDPA(this, 0, (__int64)&v25);
            ((void (__fastcall *)(struct IEnumIDList *))v23->lpVtbl->Release)(v23);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(v12, &Shell32_DefView_Stack_Stop);
        }
      }
    }
    else
    {
      if ( (*((_BYTE *)this + 172) & 1) != 0 )
      {
        v14 = CanFolderApplyItemFilter(v22);
        v15 = CEnumTask::_IncrEnumFolder(this, (struct IShellFolder2 *)v22, !v14);
      }
      else
      {
        v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v21);
        if ( v4 < 0 )
          goto LABEL_24;
        v15 = CEnumTask::_EnumItemsFromFolder(this, v22);
      }
      v4 = v15;
    }
LABEL_24:
    if ( v21
      && !*((_DWORD *)this + 16)
      && ((unsigned int)CEnumTask::_ShouldStack(this) || (*((_BYTE *)this + 172) & 1) == 0) )
    {
      v17 = CEnumTask::_MergeEnum(v16, 1, (__int64)&v25, *((_QWORD *)this + 15));
      if ( v17 >= 0 )
      {
        if ( v7 != *((IBindCtx **)this + 16) )
          v17 = CEnumTask::_MergeEnum(this, 0, (__int64)&v20, *((_QWORD *)this + 16));
        if ( v17 >= 0 )
        {
          if ( (*((_BYTE *)this + 172) & 4) != 0 )
            CEnumTask::_SortByCustomOrder(this);
          CEnumTask::_PushBatchToView((_DWORD)this, (_DWORD)v22, (_DWORD)this + 104, (_DWORD)this + 112, (__int64)v21);
        }
      }
      if ( v4 >= 0 )
        v4 = v17;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v21);
    CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)&v25);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v19);
    CDSA_Base<_tagpropertykey>::Destroy(&v20);
    ((void (__fastcall *)(struct IShellFolder *))v22->lpVtbl->Release)(v22);
    goto LABEL_38;
  }
LABEL_40:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 40LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  return 0LL;
}
