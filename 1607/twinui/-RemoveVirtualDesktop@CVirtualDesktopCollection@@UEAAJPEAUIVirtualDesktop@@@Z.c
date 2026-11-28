/*
 * XREFs of ?RemoveVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18054CE40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802779EC (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::RemoveVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IVirtualDesktop *v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 7) == 1LL )
  {
    v3 = -2147019873;
    v4 = 73LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v12 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
  v6 = (_QWORD *)((char *)this + 48);
  v3 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
         (_QWORD *)this + 6,
         v7,
         &v12,
         &v13);
  if ( v3 >= 0 )
  {
    v8 = v13;
    if ( v13 < *((_QWORD *)this + 7) )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(*v6 + 8 * v13));
      v9 = *((_QWORD *)this + 7);
      if ( v8 != v9 - 1 )
        memmove((void *)(*v6 + 8 * v8), (const void *)(*v6 + 8 * v8 + 8), 8 * (v9 - v8) - 8);
      --*((_QWORD *)this + 7);
      v3 = 0;
    }
    else
    {
      v3 = -2147316575;
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v12);
  if ( v3 < 0 )
  {
    v4 = 74LL;
    goto LABEL_3;
  }
  v10 = *((_QWORD *)this + 4);
  if ( v10 )
    (*(void (__fastcall **)(__int64, CVirtualDesktopCollection *))(*(_QWORD *)v10 + 24LL))(v10, this);
  return 0LL;
}
