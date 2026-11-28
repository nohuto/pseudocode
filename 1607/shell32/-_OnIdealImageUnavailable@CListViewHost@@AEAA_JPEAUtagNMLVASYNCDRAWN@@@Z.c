/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800BA95C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800BECF8 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  char *v2; // r14
  unsigned int v3; // ebx
  unsigned int v6; // edx
  __int64 v7; // r8
  struct IItem *v9; // [rsp+40h] [rbp-28h] BYREF

  v2 = (char *)a2 + 56;
  v3 = 0;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 43) )
  {
    v6 = *((_DWORD *)a2 + 10);
    v9 = 0LL;
    if ( (int)CListViewHost::_GetVisibleItem(this, v6, &v9) >= 0 )
    {
      v7 = *((unsigned int *)a2 + 8);
      if ( (int)v7 >= 0 )
      {
        v3 = (v7 & 1) != 0;
        if ( (v7 & 0x10) != 0 )
          v3 |= 2u;
      }
      (*(void (__fastcall **)(_QWORD, struct IItem *, __int64, _QWORD, _QWORD, char *))(**((_QWORD **)this + 43) + 136LL))(
        *((_QWORD *)this + 43),
        v9,
        v7,
        v3,
        *((_QWORD *)a2 + 3),
        v2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  return 1LL;
}
