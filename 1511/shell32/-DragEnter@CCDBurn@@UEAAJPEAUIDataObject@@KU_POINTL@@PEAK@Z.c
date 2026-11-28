/*
 * XREFs of ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022BC30
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800CB05C (IDLData_InitializeClipboardFormats.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1802312C4 (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::DragEnter(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v8; // ebx

  v8 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    IDLData_InitializeClipboardFormats();
    v8 = CCDBurn::_EnsureDropTarget((CCDBurn *)((char *)this - 40));
    if ( v8 < 0 )
      *a5 = 0;
    else
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 79) + 24LL))(
             *((_QWORD *)this + 79),
             a2,
             a3,
             a4,
             a5);
    *((_DWORD *)this + 160) = *a5;
  }
  return (unsigned int)v8;
}
