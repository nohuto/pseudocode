/*
 * XREFs of TranslateNameToSID @ 0x1805638E8
 * Callers:
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180562920 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSidForUser@@YAJPEBGPEAPEAG@Z @ 0x180562D78 (-GetSidForUser@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall TranslateNameToSID(PCWSTR SourceString, _QWORD *a2)
{
  unsigned int Error; // ebx
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  DWORD LengthSid; // ebx
  void *v8; // rax
  void *v9; // rdi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PLSA_TRANSLATED_SID2 Sids; // [rsp+90h] [rbp+20h] BYREF
  PVOID PolicyHandle; // [rsp+98h] [rbp+28h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+A0h] [rbp+30h] BYREF

  *a2 = 0LL;
  Error = -2147024809;
  if ( SourceString )
  {
    ObjectAttributes.Length = 0;
    memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
    PolicyHandle = 0LL;
    v5 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle);
    Error = v5 | 0x10000000;
    if ( v5 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      v6 = LsaLookupNames2(PolicyHandle, 0x80000000, 1u, &DestinationString, &ReferencedDomains, &Sids);
      Error = v6 | 0x10000000;
      if ( v6 < 0 )
      {
        if ( Error != -805306253 )
        {
LABEL_14:
          LsaClose(PolicyHandle);
          return Error;
        }
      }
      else if ( (unsigned int)(Sids->Use - 7) <= 1 )
      {
        Error = -2147467259;
      }
      else
      {
        LengthSid = GetLengthSid(Sids->Sid);
        v8 = CoTaskMemAlloc(LengthSid);
        v9 = v8;
        if ( v8 )
        {
          if ( CopySid(LengthSid, v8, Sids->Sid) )
          {
            *a2 = v9;
            v9 = 0LL;
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
          CoTaskMemFree(v9);
        }
        else
        {
          Error = -2147024882;
        }
      }
      LsaFreeMemory(ReferencedDomains);
      LsaFreeMemory(Sids);
      goto LABEL_14;
    }
  }
  return Error;
}
