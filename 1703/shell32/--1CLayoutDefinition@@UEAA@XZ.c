/*
 * XREFs of ??1CLayoutDefinition@@UEAA@XZ @ 0x18029A2C8
 * Callers:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x18029A4C0 (--_GCLayoutDefinition@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x18029B890 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

void __fastcall CLayoutDefinition::~CLayoutDefinition(CLayoutDefinition *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
