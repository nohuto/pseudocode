/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800C66A0
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180101620 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800970E0 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x1800B2100 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x18013DBD0 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  _BOOL8 (__fastcall *v12)(CDefView *, unsigned int *); // rax
  BOOL v13; // eax
  BOOL v14; // ebx
  __int64 result; // rax
  BOOL v16; // ebx
  __int64 v17; // rcx
  struct ITopViewAwareItem *v18; // [rsp+20h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  struct IUnknown *v20; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
    *((_DWORD *)this + 24) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)this + 14, punk);
  if ( (int)IUnknown_QueryCurrentView(a9, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, (void **)&v18) >= 0 )
  {
    v12 = *(_BOOL8 (__fastcall **)(CDefView *, unsigned int *))(*(_QWORD *)v18 + 40LL);
    v13 = v12 == CDefView::GetMaxItemCount ? CDefView::GetMaxItemCount(v18, &v21) : v12(v18, &v21);
    v14 = !v13;
    (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v14 )
    {
      if ( IUnknown_QueryService(
             a9,
             (const GUID *const)&SID_SNavBar,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        IUnknown_QueryObject(
          (struct IUnknown *)ppvOut,
          &IID_IItemStore,
          &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
          (void **)this + 15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  if ( a8 )
  {
    if ( !*((_QWORD *)this + 15) )
    {
      v16 = 0;
      if ( (int)GetTopViewAwareItemFromIDList(a3, &v18) >= 0 )
      {
        if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v22) >= 0 )
        {
          v17 = TOPVIEWID_ByFolder - v23;
          if ( (_QWORD)TOPVIEWID_ByFolder == v23 )
            v17 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v24;
          v16 = v17 == 0;
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( v16 && (int)IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v20) >= 0 )
        {
          if ( IUnknown_QueryObject(
                 v20,
                 &OID_ItemCollection,
                 &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                 (void **)this + 16) >= 0
            && (***((int (__fastcall ****)(_QWORD, GUID *, struct ITopViewAwareItem **))this + 16))(
                 *((_QWORD *)this + 16),
                 &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
                 &v18) >= 0 )
          {
            SafeRelease<IViewSettings>((__int64 *)this + 16);
            (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          ((void (__fastcall *)(struct IUnknown *))v20->lpVtbl->Release)(v20);
        }
      }
    }
  }
  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return SHILCloneFirst(a4, (struct _ITEMID_CHILD **)this + 11);
  }
  return result;
}
