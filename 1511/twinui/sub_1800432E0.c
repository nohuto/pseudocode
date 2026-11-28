/*
 * XREFs of sub_1800432E0 @ 0x1800432E0
 * Callers:
 *     sub_180043280 @ 0x180043280 (sub_180043280.c)
 *     sub_1805D6F78 @ 0x1805D6F78 (sub_1805D6F78.c)
 * Callees:
 *     sub_18004338C @ 0x18004338C (sub_18004338C.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1800432E0(void *a1, __int64 a2, DWORD a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  HANDLE v7; // r14
  signed int v8; // ebx
  void *v9; // rdi
  signed __int32 LastError; // eax
  __int64 v11; // rcx
  int v12; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = sub_18004338C(a1, a2, &TokenHandle);
  if ( (int)result < 0 )
    return result;
  v7 = TokenHandle;
  TokenInformationLength = 2048;
  v8 = sub_18011FB90(v6, 64LL, 2048LL, &TokenInformation);
  if ( v8 >= 0 )
  {
    v9 = TokenInformation;
    if ( GetTokenInformation(v7, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_4;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v9);
      v12 = sub_18011FB90(v11, 64LL, TokenInformationLength, &TokenInformation);
      v9 = TokenInformation;
      v8 = v12;
      if ( v12 < 0 )
        goto LABEL_16;
      if ( GetTokenInformation(v7, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_4:
        if ( v8 >= 0 )
        {
          *a4 = v9;
          goto LABEL_6;
        }
LABEL_16:
        LocalFree(v9);
        goto LABEL_6;
      }
      LastError = GetLastError();
      v8 = LastError;
    }
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_4;
  }
LABEL_6:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return (unsigned int)v8;
}
