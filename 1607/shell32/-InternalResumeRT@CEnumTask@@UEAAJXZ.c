/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804688E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     SHBindWithFolder2Shim @ 0x180089D70 (SHBindWithFolder2Shim.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800C6A18 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x180256EAC (-_ShouldStack@CEnumTask@@AEAAHXZ.c)
 *     SHCreateItemStore @ 0x1803C0568 (SHCreateItemStore.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x18046766C (BindCtx_CreateWithObjectParam_9.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x1804677A8 (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x18046A48C (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A7EC (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A9D4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x18046AAFC (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x18046BCC4 (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x18046C118 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x18046C420 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x18046C7CC (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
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
  CEnumTask *v17; // rcx
  int v18; // esi
  LPBC v20; // [rsp+30h] [rbp-40h] BYREF
  struct _DSA *v21; // [rsp+38h] [rbp-38h] BYREF
  struct IItemStore *v22; // [rsp+40h] [rbp-30h] BYREF
  struct IShellFolder *v23; // [rsp+48h] [rbp-28h] BYREF
  struct IEnumIDList *v24; // [rsp+50h] [rbp-20h] BYREF
  void *v25; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF

  v4 = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, &v25);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_CreateWithObjectParam_9(v3, (__int64)v25, &v20);
    if ( v4 < 0 )
    {
LABEL_39:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
      goto LABEL_40;
    }
    v5 = v20;
    v4 = SHBindWithFolder2Shim(0LL, *((const ITEMIDLIST **)this + 11), v20, &v23);
    if ( v4 < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
      goto LABEL_39;
    }
    v6 = 0LL;
    v7 = 0LL;
    v22 = 0LL;
    v21 = 0LL;
    v26 = 0LL;
    v20 = 0LL;
    if ( (unsigned int)CEnumTask::_ShouldStack(this) )
    {
      if ( (*((_BYTE *)this + 172) & 0x18) != 0 )
      {
        v22 = (struct IItemStore *)*((_QWORD *)this + 16);
        (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)v22 + 8LL))(v22);
        if ( (*((_BYTE *)this + 172) & 8) != 0 )
          CEnumTask::_FilterFlatItemStore(this, (struct IShellFolder2 *)v23);
        goto LABEL_10;
      }
      v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v22);
      if ( v4 >= 0 )
      {
        v9 = CEnumTask::_EnumItemsFromFolder(this, v23);
        v6 = (struct _DSA *)v26;
        v4 = v9;
LABEL_10:
        if ( v4 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(v10, &Shell32_DefView_Stack_Start);
          v4 = CEnumTask::_CreateStackItems(this, v22, &v24);
          if ( v4 >= 0 )
          {
            v26 = 0LL;
            v7 = (IBindCtx *)v22;
            v13 = *((_QWORD *)this + 11);
            v22 = 0LL;
            v20 = v7;
            v21 = v6;
            v4 = SHCreateItemStore(v13, v11, &v22);
            if ( v4 >= 0 )
              v4 = CEnumTask::_EnumItemsToDPA(this, 0, (__int64)&v26);
            ((void (__fastcall *)(struct IEnumIDList *))v24->lpVtbl->Release)(v24);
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
        v14 = CanFolderApplyItemFilter(v23);
        v15 = CEnumTask::_IncrEnumFolder(this, (struct IShellFolder2 *)v23, !v14);
      }
      else
      {
        v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v22);
        if ( v4 < 0 )
          goto LABEL_24;
        v15 = CEnumTask::_EnumItemsFromFolder(this, v23);
      }
      v4 = v15;
    }
LABEL_24:
    if ( v22
      && (int)CRunnableTask::ShouldContinue(this) >= 0
      && ((unsigned int)CEnumTask::_ShouldStack(v16) || (*((_BYTE *)this + 172) & 1) == 0) )
    {
      v18 = CEnumTask::_MergeEnum(v17, 1, (__int64)&v26, *((_QWORD *)this + 15));
      if ( v18 >= 0 )
      {
        if ( v7 != *((IBindCtx **)this + 16) )
          v18 = CEnumTask::_MergeEnum(this, 0, (__int64)&v21, *((_QWORD *)this + 16));
        if ( v18 >= 0 )
        {
          if ( (*((_BYTE *)this + 172) & 4) != 0 )
            CEnumTask::_SortByCustomOrder(this);
          CEnumTask::_PushBatchToView((_DWORD)this, (_DWORD)v23, (_DWORD)this + 104, (_DWORD)this + 112, (__int64)v22);
        }
      }
      if ( v4 >= 0 )
        v4 = v18;
    }
    SafeRelease<IViewSettings>((__int64 *)&v22);
    CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)&v26);
    SafeRelease<IViewSettings>((__int64 *)&v20);
    CDSA_Base<_tagpropertykey>::Destroy(&v21);
    ((void (__fastcall *)(struct IShellFolder *))v23->lpVtbl->Release)(v23);
    goto LABEL_38;
  }
LABEL_40:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 40LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  return 0LL;
}
