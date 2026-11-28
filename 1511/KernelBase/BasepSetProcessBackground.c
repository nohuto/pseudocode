/*
 * XREFs of BasepSetProcessBackground @ 0x18006A810
 * Callers:
 *     SetPriorityClass @ 0x18006A6B0 (SetPriorityClass.c)
 * Callees:
 *     BasepSetProcessPriorities @ 0x18006A980 (BasepSetProcessPriorities.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall BasepSetProcessBackground(char *a1)
{
  NTSTATUS InformationProcess; // edi
  __int64 v3; // rax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp-39h] BYREF
  __int16 v7; // [rsp+34h] [rbp-35h]
  int v8; // [rsp+38h] [rbp-31h]
  int v9; // [rsp+3Ch] [rbp-2Dh]
  __int64 v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  int v12; // [rsp+90h] [rbp+27h]

  memset_0(&v6, 0, 0x68uLL);
  memset_0(a1, 0, 0x68uLL);
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPriorityClass, a1 + 4, 2u, 0LL);
  if ( InformationProcess >= 0 )
  {
    *(_DWORD *)a1 |= 1u;
    InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, a1 + 8, 4u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)a1 |= 2u;
      InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessIoPriority, a1 + 12, 4u, 0LL);
      if ( InformationProcess >= 0 )
      {
        *(_DWORD *)a1 |= 4u;
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessQuotaLimits,
                               a1 + 16,
                               0x58u,
                               0LL);
        if ( InformationProcess >= 0 )
        {
          v3 = *((_QWORD *)a1 + 4);
          v4 = v6 | 1;
          *(_DWORD *)a1 |= 8u;
          v9 = 0;
          v7 = 256;
          v6 = v4 | 0xE;
          v8 = 1;
          v11 = 0x2000000LL;
          v10 = v3;
          v12 = 4;
          InformationProcess = BasepSetProcessPriorities(&v6, 0LL);
          if ( InformationProcess >= 0 )
          {
            a1 = 0LL;
            InformationProcess = 0;
          }
        }
      }
    }
  }
  if ( a1 )
  {
    if ( (v6 & 0xF) != 0 )
      BasepSetProcessPriorities(a1, 1LL);
    memset_0(a1, 0, 0x68uLL);
  }
  return (unsigned int)InformationProcess;
}
