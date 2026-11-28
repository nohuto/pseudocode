/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800C8060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  int Item; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct IItem *v16; // [rsp+38h] [rbp-18h] BYREF
  struct tagPOINT v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v16 = 0LL;
  v17 = a3;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
  Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 16), a2, &v16);
  v6 = Item;
  if ( Item < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1596,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item);
    goto LABEL_11;
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 110))(
         *((_QWORD *)this + 110),
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v15);
  v6 = v7;
  if ( v7 < 0 )
  {
    v12 = 5529LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v15 + 40LL))(v15, v16, &v17);
    v6 = v7;
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = 3;
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v9, v8, 1LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v13);
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 16)) )
      {
        v10 = *((_BYTE *)this + 768) == 0;
        *((_BYTE *)this + 770) = 1;
        if ( !v10 )
        {
          SetTimer(*((HWND *)this + 101), 1uLL, 0xFAu, 0LL);
          *((_BYTE *)this + 769) = 1;
        }
      }
      if ( v13 )
        *(_DWORD *)(v13 + 16) = v14;
      v6 = 0;
      goto LABEL_10;
    }
    v12 = 5531LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v7);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
LABEL_11:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
  return v6;
}
