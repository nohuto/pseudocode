/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D6A2C
 * Callers:
 *     _lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator() @ 0x180006A60 (_lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_--operator().c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 * Callees:
 *     CopySid @ 0x180013F90 (CopySid.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     GetTokenInformation @ 0x180042930 (GetTokenInformation.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180058690 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     GetLengthSid @ 0x18005F4C0 (GetLengthSid.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800D6428 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(void *a1, void **a2)
{
  const char *v3; // r9
  DWORD LengthSid; // eax
  DWORD v6; // esi
  int v7; // eax
  PSID v8; // rbx
  unsigned int LastErrorMsg; // edi
  void *v10; // rax
  const char *ReturnLength; // [rsp+20h] [rbp-98h]
  char *v12; // [rsp+28h] [rbp-90h]
  DWORD v13; // [rsp+30h] [rbp-88h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v13 = 76;
  if ( !GetTokenInformation(a1, TokenAppContainerSid, TokenInformation, 0x4Cu, &v13) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x41,
             (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             v3);
  LengthSid = GetLengthSid(TokenInformation[0]);
  pDestinationSid = 0LL;
  v6 = LengthSid;
  v7 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)LengthSid, &pDestinationSid);
  v8 = pDestinationSid;
  LastErrorMsg = v7;
  if ( v7 >= 0 )
  {
    if ( CopySid(v6, pDestinationSid, TokenInformation[0]) )
    {
      v10 = v8;
      v8 = 0LL;
      LastErrorMsg = 0;
      *a2 = v10;
    }
    else
    {
      LODWORD(ReturnLength) = v6;
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x4E,
                       (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       "len %u",
                       ReturnLength);
    }
  }
  else
  {
    LODWORD(v12) = v6;
    wil::details::in1diag3::Return_HrMsg_NoOriginate(
      retaddr,
      (void *)0x48,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7,
      (int)"len %u",
      v12);
  }
  Common::GlobalHeap::Free(v8);
  return LastErrorMsg;
}
