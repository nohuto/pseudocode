/*
 * XREFs of QueryAppMemoryInformation @ 0x18006BAD8
 * Callers:
 *     GetProcessInformation @ 0x18006BA90 (GetProcessInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall QueryAppMemoryInformation(HANDLE ProcessHandle, _OWORD *a2)
{
  NTSTATUS InformationProcess; // ebx
  __int128 v5; // xmm1
  __int64 v7; // rax
  __int128 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+40h] [rbp-C0h]
  __int64 ProcessInformation; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  _BYTE SystemInformation[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  _BYTE v18[72]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-18h]
  __int64 v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+108h] [rbp+8h]

  InformationProcess = NtQueryInformationProcess(
                         ProcessHandle,
                         ProcessJobMemoryInformation,
                         &ProcessInformation,
                         0x28u,
                         0LL);
  if ( (int)(InformationProcess + 0x80000000) < 0 || InformationProcess == -1073741394 )
  {
    memset_0(&v8, 0, 0x20uLL);
    if ( InformationProcess != -1073741394 )
    {
      *(_QWORD *)&v9 = v12;
      *((_QWORD *)&v8 + 1) = v11;
      *((_QWORD *)&v9 + 1) = v11 + ProcessInformation;
      if ( v14 )
      {
        v7 = v14 - (v11 + ProcessInformation);
      }
      else
      {
        if ( !v13 )
        {
LABEL_5:
          InformationProcess = NtQuerySystemInformation(
                                 SystemBasicPerformanceInformation,
                                 SystemInformation,
                                 0x20u,
                                 0LL);
          if ( InformationProcess < 0 )
            return (unsigned int)InformationProcess;
          *(_QWORD *)&v8 = (unsigned int)Size * (v17 - v16);
LABEL_7:
          InformationProcess = 0;
          v5 = v9;
          *a2 = v8;
          a2[1] = v5;
          return (unsigned int)InformationProcess;
        }
        v7 = v13 - v11;
      }
      *(_QWORD *)&v8 = v7;
      goto LABEL_7;
    }
    InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessVmCounters, v18, 0x70u, 0LL);
    if ( InformationProcess < 0 )
      return (unsigned int)InformationProcess;
    *((_QWORD *)&v8 + 1) = v19;
    *((_QWORD *)&v9 + 1) = v21 + v19;
    *(_QWORD *)&v9 = v20;
    goto LABEL_5;
  }
  return (unsigned int)InformationProcess;
}
