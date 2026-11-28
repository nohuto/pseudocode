/*
 * XREFs of ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802B3AA0
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802A8C70 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1802ADCC0 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x1802AEC00 (-Rearrange@CDefView@@UEAAJ_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802B8E14 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x1800888F8 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18021A51C (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x1802AA7A8 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1802B38EC (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x1802B4434 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802B63DC (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802BC2AC (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     IsStackableProperty @ 0x18050702C (IsStackableProperty.c)
 */

__int64 __fastcall CDefView::_ArrangeByMode(__int64 a1, __int64 a2, const struct _tagpropertykey *a3, int a4)
{
  int v7; // r15d
  unsigned int v8; // r8d
  int ArrangeMode; // r12d
  unsigned int v10; // edi
  int v11; // ebx
  GUID fmtid; // xmm0
  const struct _tagpropertykey *v13; // rdx
  int v14; // r8d
  bool v15; // zf
  __int64 v16; // rdi
  GUID v17; // xmm0
  bool v18; // zf
  int v19; // eax
  __int64 v20; // r15
  unsigned int v22; // [rsp+20h] [rbp-A9h]
  unsigned int v23; // [rsp+30h] [rbp-99h] BYREF
  struct ISortColumnArray *v24; // [rsp+38h] [rbp-91h] BYREF
  int v25; // [rsp+40h] [rbp-89h] BYREF
  struct _tagpropertykey v26; // [rsp+48h] [rbp-81h] BYREF
  struct _tagpropertykey v27; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v28[24]; // [rsp+78h] [rbp-51h] BYREF
  struct SORTCOLUMN v29; // [rsp+90h] [rbp-39h] BYREF

  v7 = 1;
  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)a1);
  if ( a4 == 1 && !(unsigned int)CDefView::_CanGroupBy((CDefView *)a1, a3)
    || a4 == 2 && !(unsigned int)IsStackableProperty(a3) )
  {
    a4 = 0;
  }
  v10 = 1;
  v24 = 0LL;
  memset(&v27, 0, sizeof(v27));
  memset(&v26, 0, sizeof(v26));
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
      fmtid = a3->fmtid;
      v13 = (const struct _tagpropertykey *)&PKEY_DefaultGroupOrder;
      v14 = 0;
      v27.pid = a3->pid;
      v27.fmtid = fmtid;
      v15 = ArrangeMode == 2;
      goto LABEL_29;
    }
    v16 = *(_QWORD *)(a1 + 1216);
    if ( v16 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v16 + 376LL))(*(_QWORD *)(a1 + 1216), 0LL);
    v17 = a3->fmtid;
    v26.pid = a3->pid;
    v26.fmtid = v17;
    CDefView::_GetCurrentSortColumnArray((CDefView *)a1, &v29, v8, &v23);
    if ( ArrangeMode == 1
      && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           v28,
           &v25) >= 0
      && (unsigned int)operator==((__int64)a3, (__int64)v28) )
    {
      v10 = v25 == 0;
    }
    else
    {
      if ( v23 && (unsigned int)operator==((__int64)&v29, (__int64)a3) )
      {
        v10 = 0;
        v18 = v29.direction == 1;
      }
      else
      {
        v10 = 0;
        v18 = (unsigned int)GetDefaultSortDirection(&v26) == 1;
      }
      LOBYTE(v10) = v18;
      if ( ArrangeMode != 1 )
        goto LABEL_22;
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)v28) )
    {
LABEL_23:
      CDefView::_UpdateSortColumnArray((CDefView *)a1, a3, v7, &v29, v22, &v23);
      v19 = CreateSortColumnArray(0LL, &v29, v23, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v24);
      goto LABEL_30;
    }
LABEL_22:
    v7 = 0;
    goto LABEL_23;
  }
  if ( ArrangeMode == 1 )
  {
    CDefView::_DoColumnClicked((CDefView *)a1, a3);
    return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
  }
  v20 = *(_QWORD *)(a1 + 1216);
  if ( v20 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v20 + 376LL))(*(_QWORD *)(a1 + 1216), 0LL);
  v14 = 0;
  v13 = a3;
  v15 = ArrangeMode == 0;
LABEL_29:
  LOBYTE(v14) = v15;
  v19 = CDefView::_CreateSortColumnArray((CDefView *)a1, v13, v14, &v24);
LABEL_30:
  if ( v19 >= 0 )
    CDefView::_ApplyArrangeBy((CDefView *)a1, v24, &v26, v10, &v27);
  return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
}
