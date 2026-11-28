/*
 * XREFs of SHGetUserDisplayName @ 0x180134000
 * Callers:
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180133F84 (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x18036FC88 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1803B330C (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x1803CB7C0 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsSystemUpgradeInProgress @ 0x18014C2BC (IsSystemUpgradeInProgress.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x180263C2C (-ResultFromKnownError@@YAJK@Z.c)
 */

__int64 __fastcall SHGetUserDisplayName(char *a1, PULONG nSize)
{
  __int64 v4; // rbp
  int v5; // ebx
  DWORD LastError; // ebx
  DWORD Info; // eax
  char *v9; // r8
  __int64 v10; // rax
  unsigned int v11; // ecx
  LPBYTE bufptr; // [rsp+20h] [rbp-248h] BYREF
  DWORD pcbBuffer; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !a1 || !nSize )
    return (unsigned int)-2147024809;
  v4 = *nSize;
  v5 = 0;
  if ( (unsigned int)IsSystemUpgradeInProgress() )
  {
    *(_WORD *)a1 = 0;
    *nSize = 0;
    return (unsigned int)v5;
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
      if ( !Info )
      {
        v9 = (char *)*((_QWORD *)bufptr + 8);
        if ( *(_WORD *)v9 )
        {
          v5 = StringCchCopyW(a1, v4, v9);
          if ( v5 >= 0 )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( *(_WORD *)&a1[2 * v10] );
            *nSize = v10 + 1;
          }
        }
        else
        {
          v5 = -2147467259;
        }
        NetApiBufferFree(bufptr);
        goto LABEL_21;
      }
      v11 = Info;
    }
    else
    {
      v11 = LastError;
    }
    v5 = ResultFromKnownError(v11);
LABEL_21:
    if ( v5 < 0 )
    {
      v5 = StringCchCopyW(a1, v4, (char *)Buffer);
      if ( v5 >= 0 )
        *nSize = pcbBuffer;
    }
  }
  return (unsigned int)v5;
}
