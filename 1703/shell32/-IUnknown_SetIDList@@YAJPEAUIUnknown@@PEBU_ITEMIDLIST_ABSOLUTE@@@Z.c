/*
 * XREFs of ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004E008
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180040418 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180053B50 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F011C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180100F84 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180191BA0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z @ 0x1801AA5B8 (-CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1801D3ABC (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180319F90 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004EF10 (-Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetIDList(struct IUnknown *a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int (*v4)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  int v5; // eax
  CControlPanelFolder *v6; // rcx
  int v7; // ebx
  CControlPanelFolder *v9; // [rsp+20h] [rbp-28h] BYREF
  CControlPanelFolder *v10; // [rsp+28h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CControlPanelFolder **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_000214ea_0000_0000_c000_000000000046,
         &v9) < 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CControlPanelFolder **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v10);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v5 = (*(__int64 (__fastcall **)(CControlPanelFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v10 + 32LL))(
           v10,
           a2);
    v6 = v10;
  }
  else
  {
    v4 = *(int (**)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 32LL);
    if ( v4 == CControlPanelFolder::Initialize )
      v5 = CControlPanelFolder::Initialize(v9, a2);
    else
      v5 = ((__int64 (__fastcall *)(CControlPanelFolder *, const struct _ITEMIDLIST_ABSOLUTE *))v4)(v9, a2);
    v6 = v9;
  }
  v7 = v5;
  (*(void (__fastcall **)(CControlPanelFolder *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
