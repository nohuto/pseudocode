/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800CFE40
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     CopySid @ 0x18001EAE0 (CopySid.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetTokenInformation @ 0x18003DC90 (GetTokenInformation.c)
 *     GetLengthSid @ 0x18005C270 (GetLengthSid.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180078038 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(void *a1, void **a2)
{
  PSID v2; // rbx
  const char *v4; // r9
  __int64 v5; // rdx
  DWORD LengthSid; // esi
  int v7; // eax
  unsigned int LastError; // edi
  void *v9; // rax
  DWORD ReturnLength; // [rsp+30h] [rbp-88h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = 0LL;
  ReturnLength = 76;
  pDestinationSid = 0LL;
  if ( !GetTokenInformation(a1, TokenAppContainerSid, TokenInformation, 0x4Cu, &ReturnLength) )
  {
    v5 = 71LL;
LABEL_7:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v5,
                  (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v4);
    goto LABEL_9;
  }
  LengthSid = GetLengthSid(TokenInformation[0]);
  v7 = Common::GlobalHeap::Alloc(LengthSid, &pDestinationSid);
  LastError = v7;
  if ( v7 >= 0 )
  {
    v2 = pDestinationSid;
    if ( CopySid(LengthSid, pDestinationSid, TokenInformation[0]) )
    {
      v9 = v2;
      v2 = 0LL;
      LastError = 0;
      *a2 = v9;
      goto LABEL_9;
    }
    v5 = 81LL;
    goto LABEL_7;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4C,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v7);
  v2 = pDestinationSid;
LABEL_9:
  Common::GlobalHeap::Free(v2);
  return LastError;
}
