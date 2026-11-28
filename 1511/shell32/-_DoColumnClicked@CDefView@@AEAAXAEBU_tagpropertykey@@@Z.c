/*
 * XREFs of ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802ADC60 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802B3AA0 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x180088780 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x1800888F8 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18008AAA8 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x1802ACBD8 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1802B38EC (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802B3AA0 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x1802B4434 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x1802B44D4 (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColum.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802B63DC (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1802B887C (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802BC2AC (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 */

void __fastcall CDefView::_DoColumnClicked(CDefView *this, const struct _tagpropertykey *a2)
{
  CDefView *v4; // rcx
  struct ISortColumnArray **v5; // rcx
  int ArrangeMode; // r15d
  __int64 v7; // rdi
  const struct _tagpropertykey *v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rbx
  SORTDIRECTION *p_direction; // rcx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-79h]
  struct ISortColumnArray *v15; // [rsp+30h] [rbp-69h] BYREF
  int v16; // [rsp+38h] [rbp-61h] BYREF
  struct ISortColumnArray *v17; // [rsp+40h] [rbp-59h] BYREF
  struct _tagpropertykey v18; // [rsp+48h] [rbp-51h] BYREF
  struct SORTCOLUMN v19; // [rsp+60h] [rbp-39h] BYREF

  if ( (unsigned int)CDefView::IsFolderViewCapabilitySupported((__int64)this, 2u) )
  {
    if ( GetKeyState(16) >= 0 )
    {
      ArrangeMode = CDefView::_GetArrangeMode(this);
      if ( ArrangeMode == 1
        && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 163) + 24LL))(
             *((_QWORD *)this + 163),
             &v18,
             &v16) >= 0 )
      {
        v7 = *((_QWORD *)this + 152);
        if ( v7 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v7 + 376LL))(*((_QWORD *)this + 152), 0LL);
        if ( (unsigned int)operator==((__int64)&v18, (__int64)a2) )
        {
          CDefView::_GetCurrentSortColumnArray(this, &v19, v9, (unsigned int *)&v15);
          v10 = (unsigned int)v15;
          if ( !(_DWORD)v15 || (unsigned int)operator==((__int64)&v19, (__int64)&v18) )
          {
            if ( (!(unsigned int)CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, 0LL) || v19.direction != 1)
              && (_DWORD)v10 )
            {
              p_direction = &v19.direction;
              v12 = v10;
              do
              {
                v13 = 1;
                if ( *p_direction == 1 )
                  v13 = -1;
                *p_direction = v13;
                p_direction += 6;
                --v12;
              }
              while ( v12 );
            }
            v16 = v16 == 0;
          }
          else
          {
            CDefView::_UpdateSortColumnArray(this, &v18, 0, &v19, v14, (unsigned int *)&v15);
            LODWORD(v10) = (_DWORD)v15;
          }
          v17 = 0LL;
          if ( (int)CreateSortColumnArray(
                      0LL,
                      &v19,
                      (unsigned int)v10,
                      &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v17) >= 0 )
            CDefView::_ApplyArrangeBy(this, v17, &v18, v16, &PKEY_Null);
          v5 = &v17;
          goto LABEL_30;
        }
        v15 = 0LL;
        if ( (int)CDefView::_CreateSortColumnArray(this, v8, 1u, &v15) >= 0 )
          CDefView::_ApplyArrangeBy(this, v15, &v18, v16, &PKEY_Null);
LABEL_8:
        v5 = &v15;
LABEL_30:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v5);
        return;
      }
      CDefView::_ArrangeByMode((__int64)this, 0LL, a2, ArrangeMode);
    }
    else if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 0, (__int64)&v18) >= 0
           && !(unsigned int)operator==((__int64)a2, (__int64)&v18)
           && !(unsigned int)CDefView::_IsViewStacked(this) )
    {
      v15 = 0LL;
      if ( (int)CDefView::_CreateSortColumnArrayWithSecondaryColumn(v4, a2, &v15) >= 0 )
        (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 163) + 88LL))(
          *((_QWORD *)this + 163),
          v15);
      goto LABEL_8;
    }
  }
}
