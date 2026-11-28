/*
 * XREFs of QueryAppMemoryInformation @ 0x180005064
 * Callers:
 *     GetProcessInformation @ 0x180058AA0 (GetProcessInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall QueryAppMemoryInformation(HANDLE ProcessHandle, _OWORD *a2)
{
  NTSTATUS result; // eax
  __int64 v5; // rax
  __int128 v6; // [rsp+30h] [rbp-D0h]
  __int128 v7; // [rsp+40h] [rbp-C0h]
  __int64 ProcessInformation; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A8h]
  __int64 v10; // [rsp+60h] [rbp-A0h]
  __int64 v11; // [rsp+68h] [rbp-98h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  _BYTE SystemInformation[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  _BYTE v16[72]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-18h]
  __int64 v18; // [rsp+F0h] [rbp-10h]
  __int64 v19; // [rsp+108h] [rbp+8h]

  result = NtQueryInformationProcess(ProcessHandle, ProcessJobMemoryInformation, &ProcessInformation, 0x28u, 0LL);
  if ( (int)(result + 0x80000000) < 0 || result == -1073741394 )
  {
    if ( result != -1073741394 )
    {
      *(_QWORD *)&v7 = v10;
      *((_QWORD *)&v6 + 1) = v9;
      *((_QWORD *)&v7 + 1) = v9 + ProcessInformation;
      if ( v12 )
      {
        v5 = v12 - (v9 + ProcessInformation);
      }
      else
      {
        if ( !v11 )
        {
LABEL_5:
          result = NtQuerySystemInformation(SystemBasicPerformanceInformation, SystemInformation, 0x20u, 0LL);
          if ( result < 0 )
            return result;
          *(_QWORD *)&v6 = (unsigned int)PageSize * (v15 - v14);
          goto LABEL_7;
        }
        v5 = v11 - v9;
      }
      *(_QWORD *)&v6 = v5;
LABEL_7:
      result = 0;
      *a2 = v6;
      a2[1] = v7;
      return result;
    }
    result = NtQueryInformationProcess(ProcessHandle, ProcessVmCounters, v16, 0x70u, 0LL);
    if ( result < 0 )
      return result;
    *((_QWORD *)&v6 + 1) = v17;
    *((_QWORD *)&v7 + 1) = v19 + v17;
    *(_QWORD *)&v7 = v18;
    goto LABEL_5;
  }
  return result;
}
