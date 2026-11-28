/*
 * XREFs of ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1802B38EC
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802B3AA0 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1802B0400 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_ApplyArrangeBy(
        CDefView *this,
        struct ISortColumnArray *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        const struct _tagpropertykey *a5)
{
  int v9; // esi
  const struct _tagpropertykey *v10; // rdx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 320LL))(*((_QWORD *)this + 163));
  (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 163) + 88LL))(
    *((_QWORD *)this + 163),
    a2);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 163) + 32LL))(
    *((_QWORD *)this + 163),
    a3,
    a4);
  v9 = 0;
  if ( !(unsigned int)operator==((__int64)this + 936, (__int64)a5) )
  {
    *((_DWORD *)this + 223) |= 3u;
    CDefView::StackByProperty((CDefView *)((char *)this + 40), v10);
    v9 = 1;
    ++*((_DWORD *)this + 344);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 328LL))(*((_QWORD *)this + 163));
  if ( v9 )
    --*((_DWORD *)this + 344);
}
