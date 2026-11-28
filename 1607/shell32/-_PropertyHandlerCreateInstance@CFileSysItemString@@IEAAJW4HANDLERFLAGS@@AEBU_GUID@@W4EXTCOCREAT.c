/*
 * XREFs of ?_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18047CB24
 * Callers:
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 */

__int64 __fastcall CFileSysItemString::_PropertyHandlerCreateInstance(
        CFileSysItemString *a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        IID *riid,
        void **ppv)
{
  int v11; // esi
  bool v12; // cf
  GUID *v13; // rax
  int v14; // ebx
  IUnknown *punk; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-50h] BYREF

  *ppv = 0LL;
  v11 = a2 & 1;
  if ( (a2 & 1) != 0 || (v12 = (SHGetObjectCompatFlags(0LL, a3) & 0x2000) != 0, v13 = &IID_IPropertyStore, v12) )
    v13 = &IID_IPropertySetStorage;
  v14 = CFileSysItemString::HandlerCreateInstance(a1, a2, a3, a4, a5, a6, v13, &punk);
  if ( v14 >= 0 )
  {
    if ( v11
      && ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v17) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v14 = -2147467263;
    }
    if ( v14 >= 0 )
      v14 = PSCreatePropertyStoreFromObject(punk, a5 & 0x7FFFFFFF, riid, ppv);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v14;
}
