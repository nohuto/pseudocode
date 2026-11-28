/*
 * XREFs of ?_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z @ 0x1804438A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x1804411D0 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::_CmpLeftToRightTopToBottom(unsigned int *p1, unsigned int *p2, LPARAM lParam)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  bool v6; // zf
  int v9[2]; // [rsp+20h] [rbp-20h] BYREF
  int v10[2]; // [rsp+28h] [rbp-18h] BYREF
  _DWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF

  v3 = *p1;
  v4 = 0;
  v5 = *p2;
  v6 = (*(_DWORD *)(lParam + 280) & 0x800) == 0;
  v10[0] = *p1;
  v10[1] = -1;
  v9[0] = v5;
  v9[1] = -1;
  if ( v6
    || (int)CListViewHost::GetItemGroup((CListViewHost *)(lParam + 16), v3, 0, &v10[1]) >= 0
    && (int)CListViewHost::GetItemGroup((CListViewHost *)(lParam + 16), v5, 0, &v9[1]) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(lParam + 304) + 360LL))(
      *(_QWORD *)(lParam + 304),
      *(_QWORD *)v10,
      v11);
    (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(lParam + 304) + 360LL))(
      *(_QWORD *)(lParam + 304),
      *(_QWORD *)v9,
      v10);
    v4 = v11[0] - v10[0];
    if ( v11[0] == v10[0] )
      return (unsigned int)(v11[1] - v10[1]);
  }
  return v4;
}
