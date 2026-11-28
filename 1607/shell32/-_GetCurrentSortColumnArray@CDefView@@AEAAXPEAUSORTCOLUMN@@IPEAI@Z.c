/*
 * XREFs of ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18028AEBC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18027E960 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802892B8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180289DB4 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18028A210 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_GetCurrentSortColumnArray(
        CDefView *this,
        struct SORTCOLUMN *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned int i; // ebx
  unsigned int v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  memset_0(a2, 0, 0x60uLL);
  v7 = *((_QWORD *)this + 163);
  v8 = 0LL;
  v11 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
         v7,
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v11) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v10);
    for ( i = 0; i < v10; ++i )
    {
      if ( i >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v11 + 32LL))(v11, i, &a2[v8]) >= 0 )
        v8 = (unsigned int)(v8 + 1);
    }
  }
  *a4 = v8;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
}
