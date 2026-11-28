/*
 * XREFs of ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18033A140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x18033B69C (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x18033C2B8 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CPFDropTarget::DragOver(
        struct IDataObject **this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v7; // esi
  struct IDataObject *v8; // rcx
  struct IDataObject *v9; // r8

  v7 = -2147467259;
  if ( !(unsigned int)CPFDropTarget::_AllowDrop((CPFDropTarget *)this, this[4]) || (a2 & 4) != 0 )
  {
    *a4 = 0;
  }
  else if ( (*a4 & 0xFFFFFFFB) != 0 )
  {
    *a4 = 4;
  }
  v8 = this[2];
  if ( v8 )
    v7 = ((__int64 (__fastcall *)(struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))v8->lpVtbl->GetDataHere)(
           v8,
           a2,
           a3,
           a4);
  v9 = this[4];
  if ( v9 && v7 >= 0 && (*a4 & 0xFFFFFFFB) == 0 )
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *a4, v9);
  return (unsigned int)v7;
}
