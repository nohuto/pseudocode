/*
 * XREFs of ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EDBE0
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800B5808 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1802EE018 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragEnter(
        CExeDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryGetData)(IDataObject *, FORMATETC *); // rax
  __int16 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  int v13; // [rsp+30h] [rbp-40h]
  int v14; // [rsp+34h] [rbp-3Ch]
  int v15; // [rsp+38h] [rbp-38h]
  __int16 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]

  IDLData_InitializeClipboardFormats();
  v12 = 0LL;
  v17 = 0LL;
  v11 = 15;
  v14 = -1;
  v19 = -1;
  v16 = word_1805EC1AC;
  lpVtbl = (struct IDataObjectVtbl *)a2->lpVtbl;
  v13 = 1;
  v15 = 1;
  v18 = 1;
  QueryGetData = lpVtbl->QueryGetData;
  v20 = 1;
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int16 *))QueryGetData)(a2, &v11)
    && ((unsigned int (__fastcall *)(IUnknown *, __int16 *))a2->lpVtbl[1].Release)(a2, &v16) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
  }
  *((_DWORD *)this + 9) = *a5;
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 71, a2);
  CExeDropTarget::_AddDescriptionToDataObject(this, *a5);
  return 0LL;
}
