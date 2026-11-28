/*
 * XREFs of ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803956A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180396C68 (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x180397994 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 */

__int64 __fastcall CPFDropTarget::DragEnter(
        IUnknown **this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v8; // ebx
  unsigned int *v9; // rdi
  IUnknown *v10; // r15
  int v12; // [rsp+70h] [rbp+8h] BYREF
  struct _POINTL v13; // [rsp+88h] [rbp+20h]

  v13 = a4;
  v8 = -2147467259;
  if ( (unsigned int)CPFDropTarget::_AllowDrop((CPFDropTarget *)this, a2) && GetKeyState(16) >= 0 )
  {
    v9 = a5;
    *a5 = 4;
  }
  else
  {
    v9 = a5;
    *a5 = 0;
  }
  IUnknown_Set(this + 4, (IUnknown *)a2);
  v10 = this[2];
  if ( v10 )
    v8 = ((__int64 (__fastcall *)(IUnknown *, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))v10->lpVtbl[1].QueryInterface)(
           v10,
           a2,
           a3,
           v13,
           v9);
  if ( this[4] && v8 >= 0 && (*v9 & 0xFFFFFFFB) == 0 )
  {
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *v9, a2);
    *((_DWORD *)this + 14) = DataObj_GetDWORD(a2, (unsigned __int16)word_180707A3C, 0LL);
    v12 = 4;
    DataObj_SetBlob(a2, (unsigned __int16)word_180707A3C, &v12, 4LL);
  }
  return (unsigned int)v8;
}
