/*
 * XREFs of ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x1802B3768
 * Callers:
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802BC2AC (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x1802AA7A8 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_AppendSortBuddies(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct SORTCOLUMN *a3,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v7; // esi
  int v8; // ebx
  GUID fmtid; // xmm0
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  struct _tagpropertykey v14; // [rsp+38h] [rbp-28h] BYREF

  ppv = 0LL;
  if ( PSGetPropertyDescription(a2, &GUID_f67104fc_2af9_46fd_b32d_243c1404f3d1, &ppv) >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppv + 200LL))(
           ppv,
           &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
           &v11) >= 0 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= 4 || *a5 >= 4 )
          break;
        v13 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               v7,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v13);
        if ( !v8 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v13 + 24LL))(v13, &v14);
          if ( v8 >= 0 )
          {
            fmtid = v14.fmtid;
            *((_DWORD *)this + 329) = 1;
            v10 = *a5;
            a3[v10].propkey.fmtid = fmtid;
            a3[v10].propkey.pid = v14.pid;
            a3[(*a5)++].direction = GetDefaultSortDirection(&v14);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
        ++v7;
      }
      while ( v8 >= 0 );
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
}
