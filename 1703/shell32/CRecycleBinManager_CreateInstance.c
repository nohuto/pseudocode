/*
 * XREFs of CRecycleBinManager_CreateInstance @ 0x1800542C0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067CA0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180054428 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180055880 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800A7DA8 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT Interface; // edi
  HANDLE ProcessHeap; // rax
  HDPA *v9; // rax
  HDPA *v10; // rbx
  void (*v11)(void); // rax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  Interface = CachedSTAObject_QueryInterface(g_tlsRecycleBin, (int *)&ppv, a2, a3);
  if ( Interface == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      v9 = (HDPA *)HeapAlloc(ProcessHeap, 8u, 0x48uLL);
      v10 = v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 15) = 0;
        *v9 = (HDPA)&CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        v9[1] = (HDPA)&CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_DWORD *)v9 + 4) = 1;
        v9[8] = 0LL;
        v9[5] = 0LL;
        v9[6] = 0LL;
        *((_DWORD *)v9 + 14) = 0;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        Interface = 0;
        if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v10 + 8, 1) )
          Interface = -2147024882;
        if ( Interface >= 0 )
        {
          if ( (_DWORD)ppv && QISearch(v10, &stru_1804E23F0, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            v11 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
            if ( (char *)v11 == (char *)CRecycleBinManager::Release )
              CRecycleBinManager::Release((CRecycleBinManager *)ppv);
            else
              v11();
          }
          Interface = QISearch(v10, &stru_1804E23F0, a2, a3);
        }
        CRecycleBinManager::Release((CRecycleBinManager *)v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Interface;
}
