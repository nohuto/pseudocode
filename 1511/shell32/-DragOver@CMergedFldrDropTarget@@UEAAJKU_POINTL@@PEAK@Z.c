/*
 * XREFs of ?DragOver@CMergedFldrDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802F1350
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragOver(
        CMergedFldrDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  __int64 v4; // rsi
  __int64 result; // rax

  v4 = *((_QWORD *)this + 4);
  result = 0LL;
  *((_DWORD *)this + 20) = a2;
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v4 + 32LL))(
             v4,
             a2,
             a3,
             a4);
  return result;
}
