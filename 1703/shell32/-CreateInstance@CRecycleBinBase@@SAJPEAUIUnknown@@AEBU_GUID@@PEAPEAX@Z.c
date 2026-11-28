/*
 * XREFs of ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5374
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054C08 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180055ABC (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRecycleBinBase::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v5 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x90uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 34) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 15) = 0LL;
    *(_QWORD *)v5 = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)v5 + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)v5 + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    *((_DWORD *)v5 + 35) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch((void *)v6, &stru_1804F4F50, &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, a3);
    if ( _InterlockedExchangeAdd(v6 + 35, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v6 = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
      *((_QWORD *)v6 + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
      *((_QWORD *)v6 + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
      CRecycleBinBase::_Dispose((CRecycleBinBase *)v6);
      CZeroInitNew::operator delete((void *)v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
