/*
 * XREFs of ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x180444478
 * Callers:
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x1804409A0 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x180440D70 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x180441DB0 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CListViewHost::_ExpandOrCollapseGroup(CListViewHost *this, unsigned int a2, int a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v10[10]; // [rsp+24h] [rbp-DCh] BYREF
  char v11; // [rsp+4Ch] [rbp-B4h]
  int v12; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v13[39]; // [rsp+C4h] [rbp-3Ch] BYREF

  memset_0(v10, 0, 0x94uLL);
  v6 = *((_QWORD *)this + 38);
  SecuritySet = 152;
  v10[0] = 4;
  v10[9] = 9;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, BOOL *))(*(_QWORD *)v6 + 792LL))(v6, 1LL, a2, &SecuritySet) >= 0
    && (v11 & 8) != 0
    && (a3 != 0) == (v11 & 1) )
  {
    memset_0(v13, 0, 0x94uLL);
    v8 = *((_QWORD *)this + 38);
    v12 = 152;
    LOBYTE(v7) = a3 == 0;
    v13[0] = 4;
    v13[10] = v7;
    v13[9] = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v8 + 800LL))(v8, 1LL, a2, &v12);
  }
}
