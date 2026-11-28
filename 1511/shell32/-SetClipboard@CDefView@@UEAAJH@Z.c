/*
 * XREFs of ?SetClipboard@CDefView@@UEAAJH@Z @ 0x1802AF720
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetClipboard(CDefView *this, int a2)
{
  __int64 v3; // rsi
  HWND v4; // rax

  if ( a2 && (*((_BYTE *)this + 776) & 8) == 0 )
  {
    v3 = *((_QWORD *)this + 149);
    if ( v3 && !(*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 352LL))(*((_QWORD *)this + 149), 1LL) )
      *((_DWORD *)this + 194) |= 4u;
    if ( (*((_BYTE *)this + 776) & 4) != 0 )
    {
      v4 = SetClipboardViewer(*((HWND *)this + 76));
      *((_DWORD *)this + 194) |= 8u;
      *((_QWORD *)this + 101) = v4;
    }
  }
  return 0LL;
}
