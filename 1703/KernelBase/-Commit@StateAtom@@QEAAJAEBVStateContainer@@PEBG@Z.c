/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C90DC
 * Callers:
 *     CommitStateAtom @ 0x1800C7990 (CommitStateAtom.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180017C30 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180071300 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, const unsigned __int16 *a3)
{
  ULONG v6; // edi
  PVOID Heap; // rax
  const WCHAR *v8; // rsi
  int Key; // eax
  HKEY v11; // rcx
  int v12; // eax
  PVOID P; // [rsp+50h] [rbp-20h] BYREF
  PVOID v14; // [rsp+58h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v18; // [rsp+C8h] [rbp+58h] BYREF

  hKey = 0LL;
  v14 = 0LL;
  P = 0LL;
  v18 = 0;
  v16 = 0;
  v17 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a3,
         *((_DWORD *)a2 + 2),
         (unsigned __int16 **)&P,
         &v18,
         &v17,
         (unsigned __int16 **)&v14,
         &v16);
  if ( v6 )
    goto LABEL_5;
  if ( !*((_DWORD *)this + 2) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      v6 = 14;
      AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
LABEL_5:
      v8 = (const WCHAR *)P;
      goto LABEL_6;
    }
    *((_QWORD *)this + 2) = Heap;
    *((_DWORD *)this + 2) = 8;
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  v8 = (const WCHAR *)P;
  *(_QWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1)) = MEMORY[0x7FFE0014];
  if ( v8 && *v8 )
  {
    Key = RegCreateKeyExInternalW(*(HKEY *)a2, v8, 0, 0LL, 0, 2u, 0LL, (HANDLE *)&hKey, 0LL, 0LL);
    if ( Key )
    {
      v6 = 15805;
      if ( Key == 2 )
        v6 = 4312;
      goto LABEL_6;
    }
    v11 = hKey;
  }
  else
  {
    v11 = *(HKEY *)a2;
    hKey = *(HKEY *)a2;
  }
  v6 = RegSetValueExW(v11, (LPCWSTR)v14, 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
  if ( v6 )
  {
    v12 = 15812;
    if ( v6 == 2 )
      v12 = 4312;
    v6 = v12;
  }
LABEL_6:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( hKey && hKey != *(HKEY *)a2 )
    RegCloseKey(hKey);
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)this + 3);
  return v6;
}
