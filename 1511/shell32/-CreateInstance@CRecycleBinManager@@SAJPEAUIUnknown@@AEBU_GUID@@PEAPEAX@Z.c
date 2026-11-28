/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE9AC
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x1800AE9A0 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CachedSTAObject_QueryInterface @ 0x1800A8930 (CachedSTAObject_QueryInterface.c)
 *     CachedSTAObject_SetObject @ 0x1800A89AC (CachedSTAObject_SetObject.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800B0610 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x1800B06AC (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int Interface; // edi
  CRecycleBinManager *v8; // rax
  CRecycleBinManager *v9; // rbx
  unsigned int (__fastcall *v10)(CRecycleBinManager *__hidden); // rsi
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
      v8 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
      v9 = v8;
      if ( v8 )
      {
        *((_DWORD *)v8 + 4) = 1;
        *(_QWORD *)v8 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        *((_QWORD *)v8 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_QWORD *)v8 + 7) = 0LL;
        *((_QWORD *)v8 + 8) = 0LL;
        *((_QWORD *)v8 + 5) = 0LL;
        *((_QWORD *)v8 + 6) = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        Interface = CRecycleBinManager::_Initialize(v9);
        if ( Interface >= 0 )
        {
          if ( (_DWORD)ppv && QISearch(v9, &stru_1805FFB70, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (IUnknown *)ppv);
            v10 = *(unsigned int (__fastcall **)(CRecycleBinManager *__hidden))(*(_QWORD *)ppv + 16LL);
            if ( v10 == CRecycleBinManager::Release )
              CRecycleBinManager::Release((CRecycleBinManager *)ppv);
            else
              v10((CRecycleBinManager *)ppv);
          }
          Interface = QISearch(v9, &stru_1805FFB70, a2, a3);
        }
        CRecycleBinManager::Release(v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Interface;
}
