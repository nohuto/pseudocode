/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800E8D9C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800ECB1C (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  char *v2; // r15
  unsigned int v3; // esi
  unsigned int v6; // edx
  int v7; // r14d
  struct IItem *v9; // [rsp+30h] [rbp-38h] BYREF

  v2 = (char *)a2 + 56;
  v3 = 0;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 43) )
  {
    v6 = *((_DWORD *)a2 + 10);
    v9 = 0LL;
    if ( (int)CListViewHost::_GetVisibleItem(this, v6, &v9) >= 0 )
    {
      v7 = *((_DWORD *)a2 + 8);
      if ( v7 >= 0 )
      {
        v3 = (v7 & 1) != 0;
        if ( (v7 & 0x10) != 0 )
          v3 |= 2u;
      }
      (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 43) + 136LL))(
        *((_QWORD *)this + 43),
        v9,
        (unsigned int)v7,
        v3,
        *((_QWORD *)a2 + 3),
        v2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return 1LL;
}
