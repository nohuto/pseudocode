/*
 * XREFs of ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x1804092D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1804086E8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 */

__int64 __fastcall _UpdateGFAAndGVIInfoCB(__int64 a1)
{
  __int64 v2; // rdi
  DWORD FileAttributesW; // eax
  BOOL VolumeInformationW; // eax
  __int64 v5; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_MtPtRemote_UpdateInfoThread_Start);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  v2 = *(_QWORD *)(a1 + 24);
  FileAttributesW = GetFileAttributesW((LPCWSTR)(a1 + 16));
  *(_DWORD *)v2 = FileAttributesW;
  if ( FileAttributesW != -1 )
  {
    VolumeInformationW = GetVolumeInformationW(
                           (LPCWSTR)(a1 + 16),
                           (LPWSTR)(v2 + 4),
                           0x21u,
                           (LPDWORD)(v2 + 72),
                           (LPDWORD)(v2 + 76),
                           (LPDWORD)(v2 + 80),
                           (LPWSTR)(v2 + 84),
                           0x1Eu);
    *(_DWORD *)(v2 + 144) = VolumeInformationW;
    if ( VolumeInformationW )
      *(_DWORD *)(v2 + 148) = GetTickCount();
  }
  SetEvent(*(HANDLE *)(a1 + 8));
  GFAGVICALL::Release((GFAGVICALL *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v5, &ShellTask_MtPtRemote_UpdateInfoThread_Stop);
  return 0LL;
}
