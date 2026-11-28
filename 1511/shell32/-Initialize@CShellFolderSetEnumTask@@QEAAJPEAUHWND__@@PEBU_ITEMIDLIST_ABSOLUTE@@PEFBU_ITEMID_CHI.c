/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006A3F0
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18006AA68 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IUnknown_QueryCurrentView @ 0x18006B004 (IUnknown_QueryCurrentView.c)
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180153E6C (-CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::Initialize(
        CShellFolderSetEnumTask *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4,
        IUnknown *punk,
        unsigned int a6,
        int a7,
        int a8,
        struct IUnknown *a9)
{
  BOOL v12; // esi
  __int64 result; // rax
  _BYTE v14[8]; // [rsp+28h] [rbp-28h] BYREF
  void *v15; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  void *v17; // [rsp+40h] [rbp-10h] BYREF

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
    *((_DWORD *)this + 24) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)this + 14, punk);
  if ( (int)IUnknown_QueryCurrentView(a9, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, &v15) >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v15 + 40LL))(v15, v14) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v12 )
    {
      if ( IUnknown_QueryService(
             a9,
             (const GUID *const)&SID_SNavBar,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        IUnknown_QueryObject(ppvOut, &IID_IItemStore, &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  if ( a8
    && !*((_QWORD *)this + 15)
    && (unsigned int)CanUseViewItemCollection(a3)
    && (int)IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, &v17) >= 0 )
  {
    if ( (int)IUnknown_QueryObject(v17, &OID_ItemCollection, &GUID_39651294_8f5c_452a_9dcb_75ea630399e4) >= 0
      && (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 16))(
           *((_QWORD *)this + 16),
           &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
           &v15) >= 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return SHILCloneFirst(a4, (char *)this + 88);
  }
  return result;
}
