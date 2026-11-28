/*
 * XREFs of ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F5B3C
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F5B3C (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802F6E80 (-_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F54A8 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F5B3C (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F68D0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetDestinationStorage(CMergedFolder *this, int a2, struct IStorage **a3, __int64 a4)
{
  CMergedFolder *v4; // rbx
  unsigned int v5; // edi
  int Namespace; // esi
  struct CMergedFldrNamespace *v7; // rax
  CMergedFolder *v8; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  BOOL v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-A8h] BYREF
  int v17[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v18[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = this;
  *a3 = 0LL;
  v5 = a2;
  Namespace = CMergedFolder::_FindNamespace(this, 256, 256, a4, (struct CMergedFldrNamespace **)v14);
  if ( Namespace >= 0 )
  {
    v7 = *(struct CMergedFldrNamespace **)v14;
  }
  else
  {
    v7 = CMergedFolder::_Namespace(v4, 0);
    *(_QWORD *)v14 = v7;
    if ( v7 )
      Namespace = 0;
    if ( Namespace < 0 )
      goto LABEL_13;
  }
  Namespace = SHBindToParent(*((LPCITEMIDLIST *)v7 + 3), &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( Namespace >= 0 )
  {
    v17[0] = 0x1000000;
    Namespace = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
                  ppv,
                  1LL,
                  &ppidlLast,
                  v17);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v5 = a2;
    if ( Namespace >= 0 )
    {
      Namespace = BindCtx_SetMode(0LL, a2, (LPBC *)&ppv);
      if ( Namespace >= 0 )
      {
        Namespace = SHBindToObject(
                      0LL,
                      *(LPCITEMIDLIST *)(*(_QWORD *)v14 + 24LL),
                      (IBindCtx *)ppv,
                      &GUID_0000000b_0000_0000_c000_000000000046,
                      (void **)a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( Namespace >= 0 )
          return (unsigned int)Namespace;
        v5 = a2;
      }
    }
    v4 = this;
  }
LABEL_13:
  v8 = (CMergedFolder *)*((_QWORD *)v4 + 18);
  if ( v8 )
  {
    Namespace = CMergedFolder::_GetDestinationStorage(v8, v5, (struct IStorage **)v14);
    if ( Namespace >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)v4 + 11));
      Namespace = DisplayNameOfW(*((CControlPanelCategoryFolder **)v4 + 18), ID, 1LL, v18, 0x104u);
      if ( Namespace >= 0 )
        Namespace = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, _QWORD, _DWORD, struct IStorage **))(**(_QWORD **)v14 + 40LL))(
                      *(_QWORD *)v14,
                      v18,
                      2LL,
                      0LL,
                      0,
                      a3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    }
  }
  return (unsigned int)Namespace;
}
