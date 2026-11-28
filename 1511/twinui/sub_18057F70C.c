/*
 * XREFs of sub_18057F70C @ 0x18057F70C
 * Callers:
 *     sub_18057F6A0 @ 0x18057F6A0 (sub_18057F6A0.c)
 *     sub_18057F848 @ 0x18057F848 (sub_18057F848.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18057F70C(HANDLE TokenHandle, _QWORD *a2)
{
  int v4; // ebx
  signed __int32 LastError; // eax
  PSID *v6; // rdi
  DWORD LengthSid; // ebx
  HLOCAL v8; // rax
  void *v9; // rsi
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF

  if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, (PDWORD)&uBytes) )
    return (unsigned int)-2147418113;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError == 122 )
    goto LABEL_24;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_24:
    v6 = (PSID *)LocalAlloc(0x40u, (unsigned int)uBytes);
    if ( !v6 )
      return (unsigned int)-2147024882;
    if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, v6, uBytes, (PDWORD)&uBytes)
      || (v4 = sub_1800B1F90(), v4 >= 0) )
    {
      if ( *v6 )
      {
        LengthSid = GetLengthSid(*v6);
        v8 = LocalAlloc(0x40u, LengthSid);
        v9 = v8;
        if ( v8 )
        {
          if ( CopySid(LengthSid, v8, *v6) )
          {
            v4 = 0;
          }
          else
          {
            v4 = sub_1800B1F90();
            if ( v4 < 0 )
            {
              LocalFree(v9);
              goto LABEL_20;
            }
          }
          *a2 = v9;
        }
        else
        {
          v4 = -2147024882;
        }
      }
      else
      {
        v4 = -2147023728;
      }
LABEL_20:
      LocalFree(v6);
    }
  }
  return (unsigned int)v4;
}
