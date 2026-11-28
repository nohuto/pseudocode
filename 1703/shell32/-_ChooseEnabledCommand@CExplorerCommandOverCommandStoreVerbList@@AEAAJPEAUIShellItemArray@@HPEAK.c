/*
 * XREFs of ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x1802B96C0
 * Callers:
 *     ?GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B9190 (-GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B9400 (-Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FAF28 (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4,
        struct IExplorerCommand **a5)
{
  const unsigned __int16 *v9; // rbx
  unsigned int v10; // ecx
  int v11; // edi
  __int64 v12; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v9 = (const unsigned __int16 *)*((_QWORD *)this + 11);
  v10 = 1;
  v15 = 1;
  v11 = -2147467259;
  punk = 0LL;
  do
  {
    if ( v11 == -2147483638 || !*v9 )
      break;
    ATL::AtlComPtrAssign(&punk, 0LL);
    if ( (int)GetCanonicalCommand(v9, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)&punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this + 1));
      v11 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))punk->lpVtbl[2].AddRef)(
              punk,
              a2,
              a3,
              &v15);
      IUnknown_SetSite(punk, 0LL);
    }
    v12 = -1LL;
    do
      ++v12;
    while ( v9[v12] );
    v10 = v15;
    v9 += v12 + 1;
  }
  while ( (v15 & 3) != 0 );
  if ( v11 >= 0 )
  {
    if ( (v10 & 3) != 0 )
    {
      v11 = -2147467259;
    }
    else
    {
      v11 = 0;
      if ( a5 )
      {
        *a5 = (struct IExplorerCommand *)punk;
        punk = 0LL;
      }
      if ( a4 )
        *a4 = v10;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)v11;
}
