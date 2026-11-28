/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18015BCDC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18015B6A0 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18028A210 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18015B510 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v4; // ebx
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 400))
    && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 163) + 24LL))(
         *((_QWORD *)this + 163),
         v9,
         &v7) >= 0
    && (unsigned int)operator==((__int64)v9, (__int64)&PKEY_ItemDate) )
  {
    v6 = *((_QWORD *)this + 163);
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 80LL))(
           v6,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v8) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, v10) >= 0 )
    {
      v4 = operator==((__int64)v10, (__int64)&PKEY_ItemDate) != 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  if ( a2 )
    *a2 = v7;
  return v4;
}
