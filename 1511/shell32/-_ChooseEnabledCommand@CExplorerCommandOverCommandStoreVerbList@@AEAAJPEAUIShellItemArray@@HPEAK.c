/*
 * XREFs of ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x180309EB0
 * Callers:
 *     ?GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180309670 (-GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180309B40 (-Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     GetCanonicalCommand @ 0x180152150 (GetCanonicalCommand.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4,
        struct IExplorerCommand **a5)
{
  _WORD *v7; // rdi
  unsigned int v8; // ecx
  int v9; // ebx
  __int64 v11; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v7 = (_WORD *)*((_QWORD *)this + 11);
  v8 = 1;
  v15 = 1;
  v9 = -2147467259;
  punk = 0LL;
  do
  {
    if ( v9 == -2147483638 || !*v7 )
      break;
    ATL::AtlComPtrAssign(&punk, 0LL);
    if ( (int)GetCanonicalCommand((__int64)v7, (__int64)&GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this + 1));
      v9 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))punk->lpVtbl[2].AddRef)(
             punk,
             a2,
             a3,
             &v15);
      IUnknown_SetSite(punk, 0LL);
    }
    v11 = -1LL;
    do
      ++v11;
    while ( v7[v11] );
    v8 = v15;
    v7 += v11 + 1;
  }
  while ( (v15 & 3) != 0 );
  if ( v9 >= 0 )
  {
    if ( (v8 & 3) != 0 )
    {
      v9 = -2147467259;
    }
    else
    {
      v9 = 0;
      if ( a5 )
      {
        *a5 = (struct IExplorerCommand *)punk;
        punk = 0LL;
      }
      if ( a4 )
        *a4 = v8;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  return (unsigned int)v9;
}
