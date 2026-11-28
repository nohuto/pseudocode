/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800031C8
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180001CE8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800029A8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CopySid @ 0x180023010 (CopySid.c)
 *     GetLengthSid @ 0x180023040 (GetLengthSid.c)
 *     GetTokenInformation @ 0x180030610 (GetTokenInformation.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(void *a1, void **a2)
{
  PSID v2; // rbx
  const char *v4; // r9
  DWORD LengthSid; // esi
  int v6; // eax
  unsigned int LastError; // edi
  void *v8; // rax
  __int64 v10; // rdx
  DWORD ReturnLength; // [rsp+30h] [rbp-88h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = 0LL;
  ReturnLength = 76;
  pDestinationSid = 0LL;
  if ( !GetTokenInformation(a1, TokenAppContainerSid, TokenInformation, 0x4Cu, &ReturnLength) )
  {
    v10 = 66LL;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v4);
    goto LABEL_5;
  }
  LengthSid = GetLengthSid(TokenInformation[0]);
  v6 = Common::GlobalHeap::Alloc(LengthSid, &pDestinationSid);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v6);
    v2 = pDestinationSid;
    goto LABEL_5;
  }
  v2 = pDestinationSid;
  if ( !CopySid(LengthSid, pDestinationSid, TokenInformation[0]) )
  {
    v10 = 76LL;
    goto LABEL_9;
  }
  v8 = v2;
  v2 = 0LL;
  LastError = 0;
  *a2 = v8;
LABEL_5:
  Common::GlobalHeap::Free(v2);
  return LastError;
}
