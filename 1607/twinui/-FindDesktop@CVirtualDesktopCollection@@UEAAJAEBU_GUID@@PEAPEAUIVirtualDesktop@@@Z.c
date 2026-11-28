/*
 * XREFs of ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x180148360
 * Callers:
 *     ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147450 (-IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@UVirtualDesktopGuidFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBUVirtualDesktopGuidFinder@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18019C1C4 (--$FindEx@UVirtualDesktopGuidFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Micr.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::FindDesktop(
        CVirtualDesktopCollection *this,
        const struct _GUID *a2,
        struct IVirtualDesktop **a3)
{
  __int64 v4; // rax
  __int64 *v5; // rbx
  _QWORD *v6; // rsi
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v11; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10[1] = -2LL;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - 0x4658059A45DB96FFLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4658059A45DB96FFLL )
    v4 = *(_QWORD *)a2->Data4 - 0x1012647F7CCD4687LL;
  if ( !v4 )
  {
    v5 = (__int64 *)((char *)this + 40);
LABEL_7:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5);
    *a3 = (struct IVirtualDesktop *)*v5;
    return 0LL;
  }
  v11 = (__int128)*a2;
  v9 = 0LL;
  v6 = (_QWORD *)((char *)this + 48);
  v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<VirtualDesktopGuidFinder>(
         (int)this + 48,
         (unsigned int)&v11,
         (unsigned int)&v9,
         (unsigned int)v10);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v9);
  if ( v7 >= 0 )
  {
    v5 = (__int64 *)(*v6 + 8LL * v10[0]);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
