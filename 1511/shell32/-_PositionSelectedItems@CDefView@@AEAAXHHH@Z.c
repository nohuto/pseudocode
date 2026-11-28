/*
 * XREFs of ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1802BAA44
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1802BB264 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_PositionSelectedItems(CDefView *this, int a2, int a3, int a4)
{
  __int64 v4; // rdi
  unsigned int v6; // esi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+38h] [rbp-48h]
  unsigned int v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  BOOL v16[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 152);
  v6 = 0;
  *(_QWORD *)v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, BOOL *))(*(_QWORD *)v4 + 240LL))(
         v4,
         1LL,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         v16) >= 0 )
  {
    v14 = 0;
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v16 + 24LL))(*(_QWORD *)v16, &v14);
    v17 = 0LL;
    if ( v14 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)v16 + 32LL))(
               *(_QWORD *)v16,
               v6,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v17) )
        {
          break;
        }
        v13 = -1;
        v10 = *((_QWORD *)this + 152);
        v12 = v17;
        if ( a4 )
        {
          v18[0] = a2;
          v18[1] = a3;
          (*(void (__fastcall **)(__int64, __int64 *, _DWORD *))(*(_QWORD *)v10 + 208LL))(v10, &v12, v18);
        }
        else if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v10 + 216LL))(v10, &v12, &v15) >= 0 )
        {
          LODWORD(v15) = a2 + v15;
          HIDWORD(v15) += a3;
          v11 = *((_QWORD *)this + 152);
          v19 = v15;
          (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v11 + 208LL))(v11, &v12, &v19);
        }
        ATL::CComPtr<ITipAutoCompleteClient>::Release(&v17);
        ++v6;
      }
      while ( v6 < v14 );
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v16);
}
