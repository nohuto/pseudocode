/*
 * XREFs of ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1803C10F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800AEDE8 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803C0674 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803C1030 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::RestoreItems(
        CRecycleBinManager *this,
        struct IShellItemArray *a2,
        struct IFileOperation *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v10; // [rsp+20h] [rbp-48h] BYREF
  struct IShellItem *v11; // [rsp+28h] [rbp-40h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v10);
      if ( v6 >= 0 )
      {
        v7 = 0;
        if ( v10 )
        {
          while ( v6 >= 0 )
          {
            lpVtbl = a2->lpVtbl;
            v11 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
                   a2,
                   v7,
                   &v11);
            if ( v6 >= 0 )
              v6 = CRecycleBinManager::RestoreItem(this, v11, a3);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
            if ( ++v7 >= v10 )
              goto LABEL_9;
          }
        }
        else
        {
LABEL_9:
          if ( v6 >= 0 )
            CRecycleBinFinishOperation::AddFinishOperation(a3, this);
        }
      }
    }
  }
  return (unsigned int)v6;
}
