/*
 * XREFs of SetProcessInformation @ 0x1800754F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  DWORD v4; // r10d
  __int32 v5; // edx
  __int32 v6; // edx
  __int32 v7; // edx
  PROCESSINFOCLASS v8; // edx
  int v9; // ebx
  int v11; // edx
  int v12; // edx
  int ProcessInformationa; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h] BYREF
  int v15; // [rsp+2Ch] [rbp-24h]
  int v16; // [rsp+30h] [rbp-20h]
  _QWORD v17[2]; // [rsp+38h] [rbp-18h] BYREF

  v4 = ProcessInformationSize;
  if ( ProcessInformationClass )
  {
    v5 = ProcessInformationClass - 1;
    if ( v5 )
    {
      v6 = v5 - 2;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( !v7 )
        {
          if ( !ProcessInformation )
            goto LABEL_24;
          ProcessInformationSize = 4;
          if ( v4 == 4 )
          {
            switch ( *(_DWORD *)ProcessInformation )
            {
              case 0:
                ProcessInformationa = 0;
                goto LABEL_11;
              case 1:
                ProcessInformationa = 1;
                goto LABEL_11;
              case 2:
                ProcessInformationa = 2;
LABEL_11:
                v8 = ProcessPowerThrottlingState;
                ProcessInformation = &ProcessInformationa;
                goto LABEL_12;
            }
LABEL_24:
            v9 = -1073741811;
            goto LABEL_14;
          }
LABEL_32:
          v9 = -1073741820;
          goto LABEL_14;
        }
        if ( v7 != 1 || !ProcessInformation )
          goto LABEL_24;
        if ( ProcessInformationSize != 8 )
          goto LABEL_32;
        v11 = *(_DWORD *)ProcessInformation;
        v14 = 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 != 1 )
              goto LABEL_24;
            v15 = 2;
          }
          else
          {
            v15 = 1;
          }
        }
        else
        {
          v15 = 0;
        }
        v8 = ProcessReserved3Information;
        v16 = *((_DWORD *)ProcessInformation + 1);
        ProcessInformation = &v14;
        ProcessInformationSize = 12;
      }
      else
      {
        if ( ProcessInformationSize || ProcessInformation )
          goto LABEL_24;
        v8 = ProcessInPrivate;
        ProcessInformationSize = 0;
      }
    }
    else
    {
      v8 = ProcessMemoryExhaustion;
      ProcessInformationSize = 16;
      if ( v4 != 16
        || *(_WORD *)ProcessInformation != 1
        || *((_DWORD *)ProcessInformation + 1)
        || *((_QWORD *)ProcessInformation + 1) > 1uLL )
      {
        goto LABEL_24;
      }
      v17[1] = *((_QWORD *)ProcessInformation + 1);
      ProcessInformation = v17;
      v17[0] = 1LL;
    }
  }
  else
  {
    v8 = ProcessPagePriority;
  }
LABEL_12:
  v9 = NtSetInformationProcess(hProcess, v8, ProcessInformation, ProcessInformationSize);
  if ( v9 < 0 )
LABEL_14:
    BaseSetLastNTError(v9);
  return v9 >= 0;
}
