/*
 * XREFs of ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180289144
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802892B8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18028A210 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1802864A0 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_ApplyArrangeBy(
        CDefView *this,
        struct ISortColumnArray *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        const struct _tagpropertykey *a5)
{
  int v9; // ebx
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
