/*
 * XREFs of ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x180440F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetFocusedItem(CListViewHost *this, struct tagLCITEM *a2)
{
  __int64 v3; // rdi
  int Item; // ecx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = -1;
  v3 = *((_QWORD *)this + 29);
  *(_QWORD *)SecuritySet = -1LL;
  Item = (*(__int64 (__fastcall **)(__int64, __int64, __int64, BOOL *))(*(_QWORD *)v3 + 328LL))(
           v3,
           -1LL,
           1LL,
           SecuritySet);
  if ( Item >= 0 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), SecuritySet[0], (struct IItem **)a2);
    if ( Item >= 0 )
      *((_DWORD *)a2 + 2) = SecuritySet[0];
  }
  return (unsigned int)Item;
}
