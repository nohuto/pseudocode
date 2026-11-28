/*
 * XREFs of SHGetUserDisplayName @ 0x1800EC1A0
 * Callers:
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1800EC12C (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x1802DAB20 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x18031DF0C (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180338B20 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     IsSystemUpgradeInProgress @ 0x1800EC248 (IsSystemUpgradeInProgress.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetUserDisplayName(char *a1, PULONG nSize)
{
  __int64 v4; // rbp
  int LastError; // ebx
  signed int Info; // eax
  char *v8; // r8
  __int64 v9; // rax
  bool v10; // sf
  LPBYTE bufptr; // [rsp+20h] [rbp-248h] BYREF
  DWORD pcbBuffer; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !a1 || !nSize )
    return (unsigned int)-2147024809;
  v4 = *nSize;
  LastError = 0;
  if ( (unsigned int)IsSystemUpgradeInProgress() )
  {
    *(_WORD *)a1 = 0;
    *nSize = 0;
    return (unsigned int)LastError;
  }
  if ( !GetUserNameExW(NameDisplay, (LPWSTR)a1, nSize) )
  {
    pcbBuffer = 257;
    LastError = GetLastError();
    if ( !GetUserNameW(Buffer, &pcbBuffer) )
      return (unsigned int)ResultFromKnownLastError();
    if ( LastError == 1332 )
    {
      Info = NetUserGetInfo(0LL, Buffer, 2u, &bufptr);
      LastError = Info;
      if ( !Info )
      {
        v8 = (char *)*((_QWORD *)bufptr + 8);
        if ( *(_WORD *)v8 )
        {
          LastError = StringCchCopyW(a1, v4, v8);
          if ( LastError >= 0 )
          {
            v9 = -1LL;
            do
              ++v9;
            while ( *(_WORD *)&a1[2 * v9] );
            *nSize = v9 + 1;
          }
        }
        else
        {
          LastError = -2147467259;
        }
        NetApiBufferFree(bufptr);
        goto LABEL_25;
      }
      if ( Info <= 0 )
      {
LABEL_25:
        v10 = LastError < 0;
        goto LABEL_26;
      }
      LastError = (unsigned __int16)Info;
    }
    else
    {
      v10 = LastError < 0;
      if ( !LastError )
      {
        LastError = -2147467259;
        goto LABEL_25;
      }
      if ( LastError <= 0 )
      {
LABEL_26:
        if ( v10 )
        {
          LastError = StringCchCopyW(a1, v4, (char *)Buffer);
          if ( LastError >= 0 )
            *nSize = pcbBuffer;
        }
        return (unsigned int)LastError;
      }
      LastError = (unsigned __int16)LastError;
    }
    LastError |= 0x80070000;
    goto LABEL_25;
  }
  return (unsigned int)LastError;
}
