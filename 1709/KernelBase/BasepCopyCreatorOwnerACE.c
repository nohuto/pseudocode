/*
 * XREFs of BasepCopyCreatorOwnerACE @ 0x18000A95C
 * Callers:
 *     BasepCopySecurityInformation @ 0x18000A4E8 (BasepCopySecurityInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyCreatorOwnerACE(PACL Acl, PSID Sid1, PSID a3)
{
  NTSTATUS InformationAcl; // ebx
  unsigned __int16 v7; // di
  ULONG v8; // eax
  char v9; // al
  PVOID Ace; // [rsp+20h] [rbp-48h] BYREF
  unsigned int Information[4]; // [rsp+28h] [rbp-40h] BYREF

  Ace = 0LL;
  if ( Sid1 && Acl )
  {
    if ( a3 && RtlEqualSid(a3, Sid1) )
    {
      return 0;
    }
    else
    {
      InformationAcl = RtlQueryInformationAcl(Acl, Information, 0xCu, AclSizeInformation);
      if ( InformationAcl >= 0 )
      {
        v7 = 0;
        if ( Information[0] )
        {
          v8 = 0;
          do
          {
            InformationAcl = RtlGetAce(Acl, v8, &Ace);
            if ( InformationAcl < 0 )
              break;
            if ( !*(_BYTE *)Ace && RtlEqualSid(Sid1, (char *)Ace + 8) && *((_DWORD *)Ace + 1) == 2032127 )
            {
              v9 = *((_BYTE *)Ace + 1);
              if ( (v9 & 0x10) != 0 )
                *((_BYTE *)Ace + 1) = v9 & 0xEF;
              return (unsigned int)InformationAcl;
            }
            v8 = ++v7;
          }
          while ( v7 < Information[0] );
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)InformationAcl;
}
