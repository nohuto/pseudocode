/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802BD520
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802BE2F4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800A37F0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802BD5F8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BDB68 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802BE734 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802BE92C (-_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CBitBucket::_DispatchThreadProc(__int64 a1, int a2)
{
  IStream *v3; // rcx
  struct IDataObject *v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_BitBucket_DispatchThread_Start);
  v3 = *(IStream **)(a1 + 24);
  if ( v3 )
  {
    CoGetInterfaceAndReleaseStream(v3, &GUID_0000010e_0000_0000_c000_000000000046, (LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v4 = *(struct IDataObject **)(a1 + 16);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 <= 0xFFFFFFFF )
    {
      switch ( (_DWORD)v5 )
      {
        case 0x8B:
          CBitBucket::_RestoreFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v4);
          break;
        case 0xFFFFFFFB:
          CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFFLL, *(struct IDataObject **)(a1 + 16));
          break;
        case 0xFFFFFFFE:
          CBitBucket::_DropThreadInit((struct BBTHREADDATA *)a1);
          break;
        case 0xFFFFFFFF:
          CBitBucket::_PermanentDeleteFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v4);
          break;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
  }
  CBitBucket::Release(*(CBitBucket **)a1, a2);
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &ShellTask_BitBucket_DispatchThread_Stop);
  return 0LL;
}
