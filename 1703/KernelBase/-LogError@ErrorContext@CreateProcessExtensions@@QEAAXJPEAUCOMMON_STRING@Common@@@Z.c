/*
 * XREFs of ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800D03B4
 * Callers:
 *     AppXPreCreationExtension @ 0x180012C50 (AppXPreCreationExtension.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     FormatMessageW @ 0x1800366B0 (FormatMessageW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

void __fastcall CreateProcessExtensions::ErrorContext::LogError(
        CreateProcessExtensions::ErrorContext *this,
        int a2,
        struct Common::COMMON_STRING *a3)
{
  int v4; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  const EVENT_DESCRIPTOR *v13; // rbx
  DWORD v14; // eax
  NTSTATUS v15; // ecx
  DWORD v16; // eax
  _WORD *v17; // rcx
  int v18; // r8d
  int v19; // eax
  DWORD v20; // [rsp+48h] [rbp-19h] BYREF
  _WORD v21[2]; // [rsp+4Ch] [rbp-15h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-11h] BYREF
  ULONGLONG RegHandle; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-1h] BYREF
  __int64 v25; // [rsp+68h] [rbp+7h]
  DWORD *v26; // [rsp+70h] [rbp+Fh]
  __int64 v27; // [rsp+78h] [rbp+17h]
  _WORD *v28; // [rsp+80h] [rbp+1Fh]
  int v29; // [rsp+88h] [rbp+27h]
  int v30; // [rsp+8Ch] [rbp+2Bh]
  __int64 v31; // [rsp+98h] [rbp+37h] BYREF
  int v32; // [rsp+A0h] [rbp+3Fh]
  wchar_t v33; // [rsp+A4h] [rbp+43h]

  v4 = *((_DWORD *)this + 1);
  v32 = *(_DWORD *)L"L>";
  v33 = aNull_3[6];
  v31 = *(_QWORD *)L"<NULL>";
  v21[0] = 0;
  if ( v4 )
  {
    v6 = v4 - 100;
    if ( v6 )
    {
      v7 = v6 - 100;
      if ( v7 )
      {
        v8 = v7 - 100;
        if ( v8 )
        {
          v9 = v8 - 100;
          if ( v9 )
          {
            v10 = v9 - 100;
            if ( v10 )
            {
              v11 = v10 - 100;
              if ( v11 )
              {
                v12 = v11 - 100;
                if ( v12 )
                {
                  if ( v12 != 100 )
                    return;
                  v13 = &AppModelProcessStartFailureCheckpointAppDataCreation;
                }
                else
                {
                  v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointAppIntegrityCheck;
                }
              }
              else
              {
                v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointLoadPackageRuntimeInformation;
              }
            }
            else
            {
              v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointIsAppContainer;
            }
          }
          else
          {
            v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointPackageStatusCheckMachine;
          }
        }
        else
        {
          v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointPackageStatusCheckUser;
        }
      }
      else
      {
        v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointPreCreationExtension;
      }
    }
    else
    {
      v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointLicenseCheck;
    }
  }
  else
  {
    v13 = (const EVENT_DESCRIPTOR *)&AppModelProcessStartFailureCheckpointStart;
  }
  v14 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    if ( a2 == -805264767 || a2 == -805264766 || a2 == -805264765 || a2 == -805264764 )
    {
      v14 = 4400;
      goto LABEL_52;
    }
    if ( a2 >= 0 )
    {
      v15 = 0;
LABEL_50:
      v14 = RtlNtStatusToDosError(v15);
      goto LABEL_52;
    }
    if ( a2 > -2147023559 )
    {
      switch ( a2 )
      {
        case -2147009284:
          v15 = -1073740702;
          goto LABEL_50;
        case -2147009280:
          v15 = -1073740695;
          goto LABEL_50;
        case -2147009265:
          v15 = -1073740663;
          goto LABEL_50;
        case -2147009190:
          v15 = -1073740649;
          goto LABEL_50;
      }
    }
    else
    {
      switch ( a2 )
      {
        case -2147023559:
          v15 = -1073741492;
          goto LABEL_50;
        case -2147024894:
          v15 = -1073741809;
          goto LABEL_50;
        case -2147024893:
          v15 = -1073741766;
          goto LABEL_50;
        case -2147024891:
          v15 = -1073741790;
          goto LABEL_50;
        case -2147024882:
          v15 = -1073741670;
          goto LABEL_50;
        case -2147024846:
          v15 = -1073741637;
          goto LABEL_50;
        case -2147024809:
          v15 = -1073741811;
          goto LABEL_50;
      }
    }
    v15 = -1073741499;
    goto LABEL_50;
  }
LABEL_52:
  v20 = v14;
  v16 = FormatMessageW(0x1300u, 0LL, v14, 0, Buffer, 0, 0LL);
  if ( v16 )
  {
    v17 = *(_WORD **)Buffer;
    v18 = 2 * v16 + 2;
  }
  else
  {
    v17 = v21;
    v18 = 2;
    *(_QWORD *)Buffer = v21;
  }
  v19 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 && *((_QWORD *)a3 + 1) )
  {
    v24 = (__int64 *)*((_QWORD *)a3 + 1);
    v25 = (unsigned int)(2 * v19 + 2);
  }
  else
  {
    v25 = 14LL;
    v24 = &v31;
  }
  v28 = v17;
  v29 = v18;
  v26 = &v20;
  v27 = 4LL;
  v30 = 0;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, v13, 3u, (PEVENT_DATA_DESCRIPTOR)&v24);
    EtwEventUnregister(RegHandle);
  }
  if ( *(_WORD **)Buffer != v21 )
    LocalFree(*(HLOCAL *)Buffer);
}
