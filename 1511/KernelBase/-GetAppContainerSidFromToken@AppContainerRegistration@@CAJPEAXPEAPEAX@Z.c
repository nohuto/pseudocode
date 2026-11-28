/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x180003CF0
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002FB8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     GetTokenInformation @ 0x18001BB80 (GetTokenInformation.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CopySid @ 0x1800379B0 (CopySid.c)
 *     GetLengthSid @ 0x1800379E0 (GetLengthSid.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(void *a1, void **a2)
{
  PSID v2; // rbx
  DWORD LengthSid; // esi
  int v5; // eax
  unsigned int v6; // edi
  void *v7; // rax
  signed int LastError; // eax
  PSID pDestinationSid; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-80h] BYREF
  PSID pSid[10]; // [rsp+40h] [rbp-78h] BYREF

  v2 = 0LL;
  pDestinationSid = 0LL;
  ReturnLength = 76;
  if ( GetTokenInformation(a1, TokenAppContainerSid, pSid, 0x4Cu, &ReturnLength) )
  {
    LengthSid = GetLengthSid(pSid[0]);
    v5 = Common::GlobalHeap::Alloc(LengthSid, &pDestinationSid);
    v2 = pDestinationSid;
    v6 = v5;
    if ( v5 < 0 )
      goto LABEL_5;
    if ( CopySid(LengthSid, pDestinationSid, pSid[0]) )
    {
      v7 = v2;
      v2 = 0LL;
      v6 = 0;
      *a2 = v7;
      goto LABEL_5;
    }
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
LABEL_5:
  Common::GlobalHeap::Free(v2);
  return v6;
}
