/*
 * XREFs of ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18022672C
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180222188 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FreeIDListArrayChild @ 0x1800BB4C8 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x180224334 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180224360 (-_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x180224F9C (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x18031B528 (BindCtx_CreateWithObjectParam_6.c)
 */

__int64 __fastcall _ResolveItemArray(__int64 *a1, __int64 a2, int a3, _QWORD *a4)
{
  int ItemCountWithOption; // edi
  unsigned int v8; // eax
  struct IBindCtx *v9; // rbx
  IUnknown *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  const wchar_t *v14; // rcx
  int v15; // eax
  int LinkTargetFromLink; // eax
  struct IBindCtx *v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h]
  void *v20; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  v19 = a2;
  ItemCountWithOption = _GetItemCountWithOption((__int64)a1, a3, &v20);
  if ( ItemCountWithOption >= 0 )
  {
    punk = 0LL;
    if ( !is_mul_ok((unsigned int)v20, 8uLL) )
      return (unsigned int)-2147024362;
    ItemCountWithOption = CTCoAllocPolicy::Alloc((void *)(unsigned int)v20, 1, 8LL * (unsigned int)v20, (void **)&punk);
    if ( ItemCountWithOption < 0 )
      return (unsigned int)ItemCountWithOption;
    v8 = (unsigned int)v20;
    v9 = 0LL;
    v10 = punk;
    v11 = 0LL;
    v18 = 0LL;
    if ( (_DWORD)v20 )
    {
      while ( 1 )
      {
        if ( ItemCountWithOption < 0 )
          goto LABEL_24;
        v12 = *a1;
        punk = 0LL;
        ItemCountWithOption = (*(__int64 (__fastcall **)(__int64 *, _QWORD, IUnknown **))(v12 + 64))(
                                a1,
                                (unsigned int)v11,
                                &punk);
        if ( ItemCountWithOption < 0 )
          goto LABEL_21;
        if ( !_IsLink((struct IShellItem *)punk) )
        {
          LinkTargetFromLink = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v10[v11]);
          goto LABEL_20;
        }
        if ( !v9 )
          break;
LABEL_17:
        if ( ItemCountWithOption >= 0 )
        {
          LinkTargetFromLink = _GetLinkTargetFromLink((struct IShellItem *)punk, v9, (LPITEMIDLIST *)&v10[v11]);
LABEL_20:
          ItemCountWithOption = LinkTargetFromLink;
        }
LABEL_21:
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
        v8 = (unsigned int)v20;
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= (unsigned int)v20 )
          goto LABEL_22;
      }
      ItemCountWithOption = -2147467259;
      if ( a3 )
      {
        if ( a3 == 1 )
        {
LABEL_14:
          v13 = v19;
          v14 = L"UI During Binding";
LABEL_16:
          v15 = BindCtx_CreateWithObjectParam_6(v14, v13, &v18);
          v9 = v18;
          ItemCountWithOption = v15;
          goto LABEL_17;
        }
        if ( a3 != 2 )
        {
          if ( a3 != 3 )
            goto LABEL_17;
          goto LABEL_14;
        }
      }
      v13 = 0LL;
      v14 = L"Don't Resolve Link";
      goto LABEL_16;
    }
LABEL_22:
    if ( ItemCountWithOption >= 0 )
    {
      ItemCountWithOption = STORAGE_SHCreateShellItemArrayFromIDLists(v8, v10, a4);
      v8 = (unsigned int)v20;
    }
LABEL_24:
    FreeIDListArrayChild((LPVOID *)&v10->lpVtbl, v8);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  }
  return (unsigned int)ItemCountWithOption;
}
