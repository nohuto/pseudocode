/*
 * XREFs of ?CancelPreview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802DACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x1802DB460 (-ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::CancelPreview(CSelectIconSizeCommand *this, struct IShellItemArray *a2)
{
  __int64 v2; // r14
  unsigned int v4; // esi

  v2 = *((_QWORD *)this + 10);
  v4 = -2147467263;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 10), *((_QWORD *)this - 1));
    v4 = CIconSizeCommand::ExitPreview(*((_QWORD *)this + 10), 1LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
  }
  return v4;
}
