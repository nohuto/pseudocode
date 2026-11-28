/*
 * XREFs of ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1803957B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     RemoveDescriptionFromDataObject @ 0x1804F7614 (RemoveDescriptionFromDataObject.c)
 */

__int64 __fastcall CPFDropTarget::DragLeave(CPFDropTarget *this)
{
  CIDLDataObj **v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  CIDLDataObj *v5; // rcx
  __int64 v6; // rdi
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CIDLDataObj **)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  v4 = -2147467259;
  if ( v3 )
  {
    RemoveDescriptionFromDataObject(v3, (unsigned __int16)g_cfDropDescription);
    v5 = *v1;
    v8 = *((_DWORD *)this + 14);
    DataObj_SetBlob(v5, (unsigned __int16)word_180707A3C, &v8, 4LL);
    SafeRelease<IDataObject>(v1);
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
  return v4;
}
