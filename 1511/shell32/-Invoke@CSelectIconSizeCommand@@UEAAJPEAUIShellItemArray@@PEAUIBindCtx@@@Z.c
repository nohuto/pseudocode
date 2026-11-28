/*
 * XREFs of ?Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802DC130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x1802DB460 (-ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::Invoke(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, struct IBindCtx *))(*(_QWORD *)v3 + 24LL))(
      *((_QWORD *)this + 10),
      *((_QWORD *)this - 1),
      a3);
    CIconSizeCommand::ExitPreview(*((_QWORD *)this + 10), 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
  }
  return _SetViewModeAndIconSizeForSite(
           *((struct IUnknown **)this - 1),
           (enum FOLDERVIEWMODE)*((_DWORD *)this + 16),
           *((_DWORD *)this + 17));
}
