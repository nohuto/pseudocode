/*
 * XREFs of ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1803AD454
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1803A9570 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x1803AD204 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x1803AD6C0 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     DPA_Search @ 0x1800C3500 (DPA_Search.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 *     IsAutoList @ 0x180500980 (IsAutoList.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18050ABA0 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CScopeDialog::_RemoveItemFromDataObjectsAndBasket(CScopeDialog *this, IUnknown *a2, int *a3)
{
  int Instance; // esi
  int v7; // eax
  PVOID v8; // rax
  int v9; // r8d
  LPBC v10; // r12
  LPBC v12; // [rsp+40h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-10h] BYREF

  Instance = IsAutoList(a2, a2, SecuritySet);
  if ( Instance >= 0 )
  {
    if ( !SecuritySet[0] || (unsigned int)IsLibrary(a2) || (*((_BYTE *)this + 88) & 2) != 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_ScopeFactory,
                   0LL,
                   1u,
                   &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**(_QWORD **)SecuritySet + 64LL))(
                     *(_QWORD *)SecuritySet,
                     a2,
                     1LL);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, int *))(**((_QWORD **)this + 19) + 104LL))(
                       *((_QWORD *)this + 19),
                       ppidl,
                       0LL,
                       a3);
          if ( Instance >= 0 )
            (*(void (__fastcall **)(_QWORD, IUnknown *))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15), a2);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    else
    {
      Instance = SHGetIDListFromObject(a2, &ppidl);
      if ( Instance >= 0 )
      {
        v7 = DPA_Search(*((HDPA *)this + 20), ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, 0);
        if ( v7 != -1 )
        {
          v8 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 20), v7);
          CoTaskMemFree(v8);
          Instance = BindCtx_CreateWithObjectParam(L"Full Parse Bind", 0LL, &v12);
          if ( Instance >= 0 )
          {
            v10 = v12;
            Instance = _GetRelatedItem<IIdentityName>(
                         (_DWORD)a2,
                         (_DWORD)v12,
                         v9,
                         (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (__int64)SecuritySet);
            if ( Instance >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 40LL))(
                *((_QWORD *)this + 15),
                *(_QWORD *)SecuritySet);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
            }
            ((void (__fastcall *)(LPBC))v10->lpVtbl->Release)(v10);
          }
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)Instance;
}
