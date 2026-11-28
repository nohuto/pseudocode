/*
 * XREFs of ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180395840
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180396C68 (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x180397994 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CPFDropTarget::DragOver(
        struct IDataObject **this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v7; // ebx
  struct IDataObject *v8; // r14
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
           this[2],
           a2,
           a3,
           a4);
  v9 = this[4];
  if ( v9 && v7 >= 0 && (*a4 & 0xFFFFFFFB) == 0 )
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *a4, v9);
  return (unsigned int)v7;
}
