/*
 * XREFs of ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1802944B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x18002A838 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C716C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CPFDropTarget::DragLeave(CPFDropTarget *this)
{
  CIDLDataObj **v1; // rsi
  struct IDataObject *v3; // rcx
  unsigned int v4; // edi
  CIDLDataObj *v5; // rcx
  __int64 v6; // rcx
  int Src; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CIDLDataObj **)((char *)this + 32);
  v3 = (struct IDataObject *)*((_QWORD *)this + 4);
  v4 = -2147467259;
  if ( v3 )
  {
    RemoveDescriptionFromDataObject(v3, g_cfDropDescription);
    v5 = *v1;
    Src = *((_DWORD *)this + 14);
    DataObj_SetBlob((struct IDataObject *)v5, word_1805EF22C, &Src, 4uLL);
    SafeRelease<IDataObject>(v1);
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
  return v4;
}
