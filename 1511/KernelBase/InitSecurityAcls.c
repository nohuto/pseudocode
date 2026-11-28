/*
 * XREFs of InitSecurityAcls @ 0x18005E5B8
 * Callers:
 *     OpenClassesRootInternal @ 0x18005E390 (OpenClassesRootInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall InitSecurityAcls(PSECURITY_DESCRIPTOR *a1)
{
  NTSTATUS Acl; // ebx
  ULONG v3; // ebx
  ULONG v4; // ebx
  ACL *Heap; // rax
  ACL *v6; // rdi
  PSID v8; // [rsp+68h] [rbp+17h] BYREF
  PSID Sid; // [rsp+70h] [rbp+1Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY v10; // [rsp+78h] [rbp+27h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+80h] [rbp+2Fh] BYREF

  *(_WORD *)&v10.Value[4] = 1280;
  *a1 = 0LL;
  *(_DWORD *)v10.Value = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  v8 = 0LL;
  Sid = 0LL;
  Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &Sid);
  if ( Acl >= 0 )
  {
    Acl = RtlAllocateAndInitializeSid(&v10, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &v8);
    if ( Acl >= 0 )
    {
      v3 = RtlLengthSid(Sid);
      v4 = RtlLengthSid(v8) + 24 + v3;
      Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4 + 40LL);
      *a1 = Heap;
      if ( Heap )
      {
        v6 = Heap + 5;
        Acl = RtlCreateAcl(Heap + 5, v4, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v6, 2u, 0x3003Fu, Sid);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAce(v6, 2u, 0x10000000u, v8);
            if ( Acl >= 0 )
            {
              Acl = RtlCreateSecurityDescriptor(*a1, 1u);
              if ( Acl >= 0 )
                Acl = RtlSetDaclSecurityDescriptor(*a1, 1u, v6, 0);
            }
          }
        }
      }
      else
      {
        Acl = -1073741670;
      }
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v8 )
    RtlFreeSid(v8);
  return (unsigned int)Acl;
}
