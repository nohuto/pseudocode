/*
 * XREFs of ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802ADBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180089960 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::OnClearFilterPreview(CDefView *this)
{
  int v2; // ebp
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 89) + 24LL))(*((_QWORD *)this + 89), 8LL, &v4);
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 89) + 96LL))(
           *((_QWORD *)this + 89),
           &PKEY_Null,
           0LL);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 154) = 1;
      *((_DWORD *)this + 158) |= 6u;
      CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 248), 0);
    }
  }
  return (unsigned int)v2;
}
