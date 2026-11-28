/*
 * XREFs of ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802ADFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180089960 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsFilteredByProperty @ 0x180112DC4 (IsFilteredByProperty.c)
 */

__int64 __fastcall CDefView::OnFilterChanged(
        CDefView *this,
        __int64 a2,
        const struct _tagpropertykey *a3,
        struct IFilterCondition *a4)
{
  int v4; // ebp
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( a4
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 89) + 24LL))(
          *((_QWORD *)this + 89),
          8LL,
          &v9),
        v9)
    || (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 59),
                       *((_QWORD *)this + 37),
                       a3) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct IFilterCondition *))(**((_QWORD **)this + 89) + 96LL))(
           *((_QWORD *)this + 89),
           a3,
           a4);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 154) = 1;
      *((_DWORD *)this + 158) |= 6u;
      CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 248), 0);
    }
  }
  return (unsigned int)v4;
}
