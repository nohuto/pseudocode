/*
 * XREFs of ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DAF80
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1803D90C0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800BD2CC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x1803D7EDC (BindCtx_CreateWithObjectParam_8.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x1803D800C (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1803DABE8 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DB164 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x1803DBAA8 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803DCEDC (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::_EnumItemsFromFolder(CEnumTask *this, struct _GUID *a2, __int64 a3, HDSA *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 Enumerator; // rdi
  IUnknown *v11; // r15
  __int64 v12; // rcx
  IUnknown *v13; // rdx
  BOOL v14; // eax
  __int64 v15; // rcx
  IUnknown *punkSite; // [rsp+50h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-20h] BYREF
  void *v19; // [rsp+60h] [rbp-18h] BYREF

  v8 = 0;
  LODWORD(Enumerator) = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, &v19);
  if ( (int)Enumerator >= 0 )
  {
    LODWORD(Enumerator) = BindCtx_CreateWithObjectParam_8(v9, (__int64)v19, (LPBC *)&punkSite);
    if ( (int)Enumerator >= 0 )
    {
      v11 = punkSite;
      Enumerator = (unsigned int)_GetEnumerator(
                                   *((LPCITEMIDLIST *)this + 11),
                                   *((HWND *)this + 17),
                                   *((_DWORD *)this + 42),
                                   (struct IBindCtx *)punkSite,
                                   0LL,
                                   *((struct IViewStateInfo **)this + 20),
                                   *((struct IItemFilter **)this + 12),
                                   *((_DWORD *)this + 37),
                                   (struct IEnumIDList **)&punk,
                                   0LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), Enumerator);
      if ( !(_DWORD)Enumerator )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v12, &Shell32_DefView_Enumeration_Start);
        punkSite = 0LL;
        v13 = 0LL;
        if ( *((_QWORD *)this + 10) )
        {
          CMarshaledInterface::_Unmarshal(
            (CEnumTask *)((char *)this + 80),
            &GUID_000214e3_0000_0000_c000_000000000046,
            (void **)&punkSite,
            1);
          v13 = punkSite;
        }
        IUnknown_SetSite(punk, v13);
        v14 = CanFolderApplyItemFilter((struct IShellFolder *)a2);
        LODWORD(Enumerator) = CEnumTask::_EnumItemsToDPA(this, !v14, (__int64)a4);
        IUnknown_SetSite(punk, 0LL);
        if ( (int)Enumerator >= 0 )
          LODWORD(Enumerator) = CEnumTask::_CalculateFolderType(this, a3, a4, (IUnknown *)a2);
        SafeRelease<IShellView>((CDefView **)&punkSite);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          if ( *a4 )
            v8 = *(_DWORD *)*a4;
          Template_q(v15, &Shell32_DefView_Enumeration_Stop, v8);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)Enumerator;
}
