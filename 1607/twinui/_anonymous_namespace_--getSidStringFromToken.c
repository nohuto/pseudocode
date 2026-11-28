/*
 * XREFs of _anonymous_namespace_::getSidStringFromToken @ 0x180185F38
 * Callers:
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x180185DC8 (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     ??1?$CHeapPtr@U_TOKEN_USER@@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180185FE0 (--1-$CHeapPtr@U_TOKEN_USER@@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 */

LPWSTR __fastcall anonymous_namespace_::getSidStringFromToken(void *a1)
{
  LPWSTR v1; // rdi
  DWORD v2; // r9d
  PSID *v3; // rbx
  void *v4; // rbp
  DWORD v5; // esi
  PSID *v6; // r8
  PSID *v7; // rax
  DWORD ReturnLength; // [rsp+58h] [rbp+10h] BYREF
  PSID *v10; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR StringSid; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0LL;
  v2 = 0;
  v3 = 0LL;
  v4 = a1;
  v10 = 0LL;
  v5 = 0;
  v6 = 0LL;
  while ( !GetTokenInformation(a1, TokenUser, v6, v2, &ReturnLength) )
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
    a1 = v4;
  }
  if ( ConvertSidToStringSidW(*v3, &StringSid) )
    v1 = StringSid;
LABEL_10:
  ATL::CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>::~CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>(&v10);
  return v1;
}
