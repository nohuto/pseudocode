/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803C12E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     UpdateRecycleBinIcon @ 0x180059D00 (UpdateRecycleBinIcon.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800AEDE8 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800AF1D0 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800AF260 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x1800AF33C (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1)
{
  __int64 v1; // rcx
  HRESULT v2; // esi
  HDPA *v3; // rax
  HDPA *v4; // rbx
  INT_PTR i; // rdi
  _DWORD *v6; // rax
  int v7; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_RecycleBin_CompactAndPurgeThread_Start);
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    v3 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)0x48);
    v4 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 4) = 1;
      *v3 = (HDPA)&CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
      v3[1] = (HDPA)&CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
      v3[7] = 0LL;
      v3[8] = 0LL;
      v3[5] = 0LL;
      v3[6] = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    if ( v4 && (int)CRecycleBinManager::_Initialize((CRecycleBinManager *)v4) >= 0 )
    {
      do
      {
        CRecycleBinManager::_compactionState = 1;
        if ( (int)CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)v4) >= 0 )
        {
          for ( i = 0LL; ; ++i )
          {
            v6 = v4[8];
            v7 = v6 ? *v6 : 0;
            if ( i >= v7 )
              break;
            Ptr = g_pfn_DPA_GetPtr(v4[8], i);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
          }
        }
        IsEmpty = CRecycleBinManager::IsEmpty(v4);
        UpdateRecycleBinIcon(IsEmpty != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
      CRecycleBinManager::Release((CRecycleBinManager *)v4);
    }
  }
  if ( !v2 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v1, &ShellTask_RecycleBin_CompactAndPurgeThread_Stop);
  return 0LL;
}
