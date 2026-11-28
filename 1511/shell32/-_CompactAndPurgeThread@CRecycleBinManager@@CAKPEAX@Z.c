/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180373900
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800B0570 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800B0610 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x1800B06AC (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     UpdateRecycleBinIcon @ 0x180120F84 (UpdateRecycleBinIcon.c)
 *     ?_CompactInternal@CRecycleBinManager@@AEAAJXZ @ 0x180373A28 (-_CompactInternal@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(void *a1)
{
  HRESULT v1; // edi
  CRecycleBinManager *v2; // rax
  CRecycleBinManager *v3; // rbx
  int IsEmpty; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_RecycleBin_CompactAndPurgeThread_Start);
  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    v2 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
    v3 = v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 4) = 1;
      *(_QWORD *)v2 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
      *((_QWORD *)v2 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
      *((_QWORD *)v2 + 7) = 0LL;
      *((_QWORD *)v2 + 8) = 0LL;
      *((_QWORD *)v2 + 5) = 0LL;
      *((_QWORD *)v2 + 6) = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 && (int)CRecycleBinManager::_Initialize((HDPA *)v3) >= 0 )
    {
      do
      {
        CRecycleBinManager::_compactionState = 1;
        CRecycleBinManager::_CompactInternal(v3);
        IsEmpty = CRecycleBinManager::IsEmpty((HDPA *)v3);
        UpdateRecycleBinIcon(IsEmpty != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
      CRecycleBinManager::Release(v3);
    }
  }
  if ( !v1 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_RecycleBin_CompactAndPurgeThread_Stop);
  return 0LL;
}
