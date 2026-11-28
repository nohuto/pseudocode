/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18008AAA8
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180081EB0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x1800888F8 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x1802A91B0 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?IsViewStacked@CDefView@@UEAAHXZ @ 0x1802ACFA0 (-IsViewStacked@CDefView@@UEAAHXZ.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1802B0400 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802B8E14 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  unsigned int v1; // edx
  __int64 v2; // rax

  v1 = 0;
  if ( *((_DWORD *)this + 238) )
    return 1;
  v2 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *((_QWORD *)this + 117);
  if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *((_QWORD *)this + 117) )
    v2 = *(_QWORD *)PKEY_Null.fmtid.Data4 - *((_QWORD *)this + 118);
  if ( v2 )
    return 1;
  return v1;
}
