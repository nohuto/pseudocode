/*
 * XREFs of ?CallBack@CContextMenuCBImpl@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802506F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuCBImpl::CallBack(
        CContextMenuCBImpl *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  __int64 (__fastcall *v7)(struct IShellFolder *, HWND, struct IDataObject *, _QWORD, unsigned __int64, __int64); // rbx

  v7 = (__int64 (__fastcall *)(struct IShellFolder *, HWND, struct IDataObject *, _QWORD, unsigned __int64, __int64))*((_QWORD *)this + 2);
  if ( v7 )
    return v7(a2, a3, a4, a5, a6, a7);
  else
    return 2147500037LL;
}
