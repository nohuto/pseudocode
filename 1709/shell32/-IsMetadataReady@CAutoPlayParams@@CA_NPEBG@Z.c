/*
 * XREFs of ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z @ 0x18018D70C
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1801946B4 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1802552F0 (-MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DAT.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall CAutoPlayParams::IsMetadataReady(const unsigned __int16 *a1)
{
  bool v1; // bl
  __int64 v2; // rax
  _BYTE *v3; // r8
  __int64 v5; // [rsp+40h] [rbp-48h]
  unsigned int v6; // [rsp+48h] [rbp-40h]

  v1 = 0;
  if ( (int)DevGetObjectProperties(2LL, a1, 0LL, 1LL) >= 0 )
  {
    if ( v6 == 1 && *(_DWORD *)(v5 + 16) == 2 )
    {
      v2 = *(_QWORD *)v5 - DEVPKEY_DeviceSetup_InstallInProgress;
      if ( *(_QWORD *)v5 == (_QWORD)DEVPKEY_DeviceSetup_InstallInProgress )
        v2 = *(_QWORD *)(v5 + 8) - *((_QWORD *)&DEVPKEY_DeviceSetup_InstallInProgress + 1);
      if ( !v2 && *(_DWORD *)(v5 + 32) == 17 )
      {
        if ( *(_DWORD *)(v5 + 36) )
        {
          v3 = *(_BYTE **)(v5 + 40);
          if ( v3 )
            v1 = *v3 == 0;
        }
      }
    }
    DevFreeObjectProperties(v6);
  }
  return v1;
}
