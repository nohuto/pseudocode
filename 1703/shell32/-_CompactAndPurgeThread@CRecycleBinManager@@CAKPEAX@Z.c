/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18032D6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800555DC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x180055750 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180055880 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     UpdateRecycleBinIcon @ 0x1800D44F8 (UpdateRecycleBinIcon.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x180199844 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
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
    if ( v4 && (int)CRecycleBinManager::_Initialize(v4) >= 0 )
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
