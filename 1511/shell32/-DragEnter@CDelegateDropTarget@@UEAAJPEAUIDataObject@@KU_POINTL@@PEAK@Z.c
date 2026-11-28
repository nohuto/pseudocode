/*
 * XREFs of ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18057E180
 * Callers:
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180553F70 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x18057E048 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CDelegateDropTarget::DragEnter(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  HWND v7; // rcx

  if ( *((_QWORD *)this + 2) )
  {
    *a5 = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a2;
    ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
    v7 = (HWND)*((_QWORD *)this + 4);
    *((_DWORD *)this + 12) &= ~1u;
    *((_DWORD *)this + 17) = 0;
    DADHelper_DragEnter(v7, a4, a2);
    *((_DWORD *)this + 26) = 0;
    *((_DWORD *)this + 24) = 0;
    *((_DWORD *)this + 25) = 0;
    *((_DWORD *)this + 19) = 0x7FFFFFFF;
    *((_DWORD *)this + 18) = 0x7FFFFFFF;
    (*(void (__fastcall **)(CDelegateDropTarget *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 64LL))(
      this,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
