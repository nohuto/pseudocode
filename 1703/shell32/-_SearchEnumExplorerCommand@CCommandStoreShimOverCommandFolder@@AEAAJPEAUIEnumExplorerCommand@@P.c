/*
 * XREFs of ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1802BA124
 * Callers:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1802BA204 (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplo.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumExplorerCommand *a2,
        struct IExplorerCommand **a3)
{
  __int64 v6; // rax
  struct IExplorerCommand *v7; // rax
  unsigned int v8; // ebx
  struct IUnknown *v10; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, struct IUnknown **))a2->lpVtbl->Next)(
           a2,
           1LL,
           &v10) )
    {
      break;
    }
    if ( ((int (__fastcall *)(struct IUnknown *, _QWORD *))v10->lpVtbl[2].QueryInterface)(v10, v11) >= 0 )
    {
      v6 = v11[0] - *((_QWORD *)this + 11);
      if ( v11[0] == *((_QWORD *)this + 11) )
        v6 = v11[1] - *((_QWORD *)this + 12);
      if ( !v6 )
      {
        v7 = (struct IExplorerCommand *)v10;
        v10 = 0LL;
        *a3 = v7;
      }
    }
    ATL::AtlComPtrAssign(&v10, 0LL);
  }
  while ( !*a3 );
  v8 = *a3 == 0LL ? 0x80004001 : 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  return v8;
}
