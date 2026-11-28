/*
 * XREFs of ?Compare@VirtualDesktopGuidFinder@@QEBAHV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z @ 0x18019C278
 * Callers:
 *     ??$FindEx@UVirtualDesktopGuidFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBUVirtualDesktopGuidFinder@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18019C1C4 (--$FindEx@UVirtualDesktopGuidFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Micr.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x180147740 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGuidFinder::Compare(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  CVirtualDesktop *v6; // rcx
  __int64 (__fastcall *v7)(CVirtualDesktop *, struct _GUID *); // rax
  int ID; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  struct _GUID v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (CVirtualDesktop *)*a2;
  v7 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct _GUID *))(*(_QWORD *)*a2 + 32LL);
  if ( v7 == CVirtualDesktop::GetID )
    ID = CVirtualDesktop::GetID(v6, &v12);
  else
    ID = v7(v6, &v12);
  v9 = 0;
  if ( ID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)ID);
LABEL_8:
    v9 = -1;
    goto LABEL_7;
  }
  v10 = *(_QWORD *)&v12.Data1 - *a1;
  if ( *(_QWORD *)&v12.Data1 == *a1 )
    v10 = *(_QWORD *)v12.Data4 - a1[1];
  if ( v10 )
    goto LABEL_8;
LABEL_7:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a3);
  return v9;
}
