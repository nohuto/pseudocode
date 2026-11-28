/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A64B8
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x1800A64B0 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18007EC68 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800A6674 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800A80E0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x1800A818C (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A81C0 (-QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  DWORD v4; // ecx
  HRESULT v7; // edi
  int CachedSTAObject; // eax
  void *v9; // rbx
  CRecycleBinManager *v10; // rcx
  __int64 (__fastcall *v11)(CRecycleBinManager *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  CRecycleBinManager *v14; // rax
  CRecycleBinManager *v15; // rbx
  void (*v16)(void); // rax
  int v17; // [rsp+20h] [rbp-48h] BYREF
  void *lpMem; // [rsp+28h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = g_tlsRecycleBin;
  *a3 = 0LL;
  v17 = 0;
  v7 = 1;
  if ( v4 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(v4, &v17, (struct CCachedSTAObject **)&lpMem);
    v7 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = lpMem;
      if ( !CachedSTAObject )
      {
        *a3 = 0LL;
        v10 = (CRecycleBinManager *)*((_QWORD *)v9 + 4);
        if ( v10 )
        {
          v11 = **(__int64 (__fastcall ***)(CRecycleBinManager *__hidden, const struct _GUID *, void **))v10;
          if ( v11 == CRecycleBinManager::QueryInterface )
            Interface = CRecycleBinManager::QueryInterface(v10, a2, a3);
          else
            Interface = v11(v10, a2, a3);
          v7 = Interface;
        }
        else
        {
          v7 = 1;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(lpMem);
    }
  }
  if ( v7 == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v14 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
      v15 = v14;
      if ( v14 )
      {
        *((_DWORD *)v14 + 15) = 0;
        *(_QWORD *)v14 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        *((_QWORD *)v14 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_DWORD *)v14 + 4) = 1;
        *((_QWORD *)v14 + 8) = 0LL;
        *((_QWORD *)v14 + 5) = 0LL;
        *((_QWORD *)v14 + 6) = 0LL;
        *((_DWORD *)v14 + 14) = 0;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 )
      {
        v7 = CRecycleBinManager::_Initialize(v15);
        if ( v7 >= 0 )
        {
          if ( v17 && QISearch(v15, &stru_1804F5C70, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            v16 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
            if ( (char *)v16 == (char *)CRecycleBinManager::Release )
              CRecycleBinManager::Release((CRecycleBinManager *)ppv);
            else
              v16();
          }
          v7 = QISearch(v15, &stru_1804F5C70, a2, a3);
        }
        CRecycleBinManager::Release(v15);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v7;
}
