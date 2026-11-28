/*
 * XREFs of sub_1805395BC @ 0x1805395BC
 * Callers:
 *     sub_180135024 @ 0x180135024 (sub_180135024.c)
 * Callees:
 *     sub_18053935C @ 0x18053935C (sub_18053935C.c)
 */

LPWSTR __fastcall sub_1805395BC(HANDLE TokenHandle)
{
  LPWSTR v1; // rdi
  DWORD v2; // r9d
  PSID *v3; // rbx
  HANDLE v4; // rbp
  DWORD v5; // esi
  PSID *v6; // r8
  PSID *v7; // rax
  DWORD ReturnLength; // [rsp+58h] [rbp+10h] BYREF
  PSID *v10; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR StringSid; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0LL;
  v2 = 0;
  v3 = 0LL;
  v4 = TokenHandle;
  v10 = 0LL;
  v5 = 0;
  v6 = 0LL;
  while ( !GetTokenInformation(TokenHandle, TokenUser, v6, v2, &ReturnLength) )
  {
    if ( v5 >= ReturnLength )
      goto LABEL_10;
    v5 = 16;
    if ( ReturnLength + 1 > 0x10 )
      v5 = ReturnLength + 1;
    v7 = (PSID *)realloc(v3, v5);
    v3 = v7;
    if ( !v7 )
      goto LABEL_10;
    v10 = v7;
    v2 = v5;
    v6 = v7;
    TokenHandle = v4;
  }
  if ( ConvertSidToStringSidW(*v3, &StringSid) )
    v1 = StringSid;
LABEL_10:
  sub_18053935C((void **)&v10);
  return v1;
}
