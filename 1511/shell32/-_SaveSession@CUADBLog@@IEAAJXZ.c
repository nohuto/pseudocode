/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800150A8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008E088 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF068 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804CF2C0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804CF3DC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF4DC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804CF610 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804CF700 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804CFA10 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804CFD0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008CA00 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804CEC50 (--0CRebuildSessionTask@@IEAA@XZ.c)
 */

__int64 __fastcall CUADBLog::_SaveSession(CUADBLog *this)
{
  unsigned int v1; // ebp
  unsigned int v3; // edx
  int v4; // eax
  CRebuildSessionTask *v6; // rax
  CRebuildSessionTask *v7; // r14
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v9[0] = (LPCWCH)this;
  v9[1] = L"UEME_CTLSESSION";
  v1 = 1;
  v3 = *((_DWORD *)this + 711);
  *((_DWORD *)this + 711) = v3 & 0xFFFFFFFB;
  if ( ((v3 >> 2) & 1) != 0 )
  {
    v6 = (CRebuildSessionTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
    v7 = v6 ? CRebuildSessionTask::CRebuildSessionTask(v6) : 0LL;
    if ( v7 )
    {
      _InterlockedAdd((volatile signed __int32 *)this + 300, 1u);
      *((_QWORD *)v7 + 9) = this;
      if ( CoCreateInstance(
             &CLSID_SharedTaskScheduler,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, CRebuildSessionTask *, GUID *, _QWORD, int))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               v7,
               &CLSID_RebuildSessionTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_RebuildSessionScheduled_Info);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      (*(void (__fastcall **)(CRebuildSessionTask *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( (*((_BYTE *)this + 2844) & 2) != 0 )
  {
    if ( off_1807087C8 == (LPWSTR)CUADBLog::s_Write )
      v4 = CUADBLog::s_Write((const BYTE *)this + 1232, 0x64Cu, v9);
    else
      v4 = ((__int64 (__fastcall *)(const BYTE *, DWORD, LPCWCH *))off_1807087C8)((const BYTE *)this + 1232, 0x64Cu, v9);
    v1 = v4;
    if ( v4 >= 0 )
      *((_DWORD *)this + 711) &= ~2u;
  }
  return v1;
}
