/*
 * XREFs of ?_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z @ 0x1800EA610
 * Callers:
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800EA340 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x1800CFC0C (IListView_GetItemCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleRange(CListViewHost *this, int *a2, int *a3)
{
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  *a2 = -1;
  *a3 = -1;
  if ( *((_QWORD *)this + 55) )
  {
    v5 = 0;
    *a2 = 0;
    *a3 = IListView_GetItemCount(*((_QWORD *)this + 38)) - 1;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 38) + 1136LL))(
           *((_QWORD *)this + 38),
           &v7,
           &v8);
    if ( v5 >= 0 )
    {
      *a2 = v7;
      *a3 = v8;
    }
  }
  return (unsigned int)v5;
}
