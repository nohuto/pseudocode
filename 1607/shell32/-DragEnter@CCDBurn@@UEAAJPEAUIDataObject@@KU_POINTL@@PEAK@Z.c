/*
 * XREFs of ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026C840
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180045D84 (IDLData_InitializeClipboardFormats.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1802722C8 (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::DragEnter(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v8; // edi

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
