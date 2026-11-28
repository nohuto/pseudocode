/*
 * XREFs of ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ @ 0x18034FB60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x180350F24 (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x1803513A8 (CreateDataObjectFromShellItemArray.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB::Execute(CCommandStoreShimOverIContextMenuCB *this, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  struct IDataObject *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 22) )
  {
    v4 = *((_QWORD *)this + 5);
    v6 = 0LL;
    v3 = CreateDataObjectFromShellItemArray(v4, a2, &v6);
    if ( v3 >= 0 )
      v3 = CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
             (CCommandStoreShimOverIContextMenuCB *)((char *)this - 24),
             v6,
             1);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
