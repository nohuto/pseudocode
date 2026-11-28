/*
 * XREFs of EEL_GetProcessInfo @ 0x1C020DA68
 * Callers:
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C020C830 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C020CDA8 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C020D3A8 (EdpEnforcementLog_FileRequiresEncryption.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     SrpGetEnterpriseContextToken @ 0x1C0051F50 (SrpGetEnterpriseContextToken.c)
 *     EEL_GetProcessName @ 0x1C020DBAC (EEL_GetProcessName.c)
 *     EEL_GetUserSidStringForToken @ 0x1C020DC14 (EEL_GetUserSidStringForToken.c)
 */

_QWORD *__fastcall EEL_GetProcessInfo(_QWORD *a1)
{
  PVOID PoolWithTag; // rax
  ULONG ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+28h] BYREF
  HANDLE v6; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0LL;
  memset(a1 + 1, 0, 0x40uLL);
  Handle = 0LL;
  ZwOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, 0x200u, &Handle);
  if ( Handle )
  {
    SrpGetEnterpriseContextToken((__int64)Handle, a1 + 4);
    EEL_GetUserSidStringForToken(Handle, a1 + 7);
    ZwClose(Handle);
  }
  v6 = 0LL;
  ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &v6);
  if ( v6 )
  {
    SrpGetEnterpriseContextToken((__int64)v6, a1 + 3);
    EEL_GetUserSidStringForToken(v6, a1 + 5);
    ZwClose(v6);
  }
  ReturnLength = 0;
  if ( ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, 0LL, 0, &ReturnLength) == -1073741820
    && ReturnLength > 0x10 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, ReturnLength, 0x65706445u);
    *a1 = PoolWithTag;
    if ( PoolWithTag )
    {
      ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, PoolWithTag, ReturnLength, 0LL);
      EEL_GetProcessName(*a1, a1 + 1);
    }
  }
  return a1;
}
