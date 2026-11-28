/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x18005D180
 * Callers:
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetUserDefaultLCID @ 0x18005D0A0 (GetUserDefaultLCID.c)
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall NlsInitIsInteractiveUserProcess()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  PSID *Heap; // rdi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v4[14]; // [rsp+38h] [rbp-50h] BYREF

  result = (unsigned int)gInteractiveLogonUserProcess;
  v1 = 0;
  if ( gInteractiveLogonUserProcess == -1 )
  {
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, v4, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_DWORD *)(gpServerNlsUserInfo + 1936) == v4[2] && *(_DWORD *)(gpServerNlsUserInfo + 1940) == v4[3] )
      {
        v1 = 1;
      }
      else
      {
        Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( Heap )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0
            && RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1944)) )
          {
            v1 = 1;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
      }
    }
    gInteractiveLogonUserProcess = v1;
    if ( v1 )
      word_1802336D8 = 1;
    else
      word_1802336D8 = 20;
    return v1;
  }
  return result;
}
