/*
 * XREFs of ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180339F80
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x18033B69C (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x18033C2B8 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CPFDropTarget::DragEnter(
        IUnknown **this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // esi
  IUnknown *v10; // rcx
  int Src; // [rsp+30h] [rbp-58h] BYREF

  v9 = -2147467259;
  if ( (unsigned int)CPFDropTarget::_AllowDrop((CPFDropTarget *)this, a2) && GetKeyState(16) >= 0 )
    *a5 = 4;
  else
    *a5 = 0;
  IUnknown_Set(this + 4, (IUnknown *)a2);
  v10 = this[2];
  if ( v10 )
    v9 = ((__int64 (__fastcall *)(IUnknown *, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))v10->lpVtbl[1].QueryInterface)(
           v10,
           a2,
           a3,
           a4,
           a5);
  if ( this[4] && v9 >= 0 && (*a5 & 0xFFFFFFFB) == 0 )
  {
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *a5, a2);
    *((_DWORD *)this + 14) = DataObj_GetDWORD(a2, (unsigned __int16)word_1806BA8EC, 0);
    Src = 4;
    DataObj_SetBlob(a2, word_1806BA8EC, &Src, 4uLL);
  }
  return (unsigned int)v9;
}
