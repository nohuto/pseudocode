/*
 * XREFs of PmApplyServiceProtection @ 0x1C001A008
 * Callers:
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 * Callees:
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall PmApplyServiceProtection(__int64 a1)
{
  ULONG v2; // ebx
  ULONG v3; // ebx
  ACL *PoolWithTag; // rax
  ACL *v5; // rsi
  NTSTATUS Acl; // ebx
  ULONG v7; // ebx
  ACL *v8; // rax
  ACL *v9; // rdi
  _BYTE SecurityDescriptor[48]; // [rsp+30h] [rbp-38h] BYREF

  memset(SecurityDescriptor, 0, 0x28uLL);
  v2 = RtlLengthSid(SeExports->SeAliasAdminsSid);
  v3 = RtlLengthSid(SeExports->SeLocalSystemSid) + 24 + v2;
  PoolWithTag = (ACL *)ExAllocatePoolWithTag(PagedPool, v3, 0x43416D50u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    Acl = RtlCreateAcl(PoolWithTag, v3, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v5, 2u, 0x80000000, SeExports->SeLocalSystemSid);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v5, 2u, 0x80000000, SeExports->SeAliasAdminsSid);
        if ( Acl >= 0 )
        {
          v7 = RtlLengthSid(SeExports->SeProcTrustWinTcbSid) + 16;
          v8 = (ACL *)ExAllocatePoolWithTag(PagedPool, v7, 0x43416D50u);
          v9 = v8;
          if ( v8 )
          {
            Acl = RtlCreateAcl(v8, v7, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddProcessTrustLabelAce(v9, 2u, 0, SeExports->SeProcTrustWinTcbSid, 0x14u, 0x120089u);
              if ( Acl >= 0 )
              {
                Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
                if ( Acl >= 0 )
                {
                  Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0);
                  if ( Acl >= 0 )
                  {
                    Acl = RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v9, 0);
                    if ( Acl >= 0 )
                    {
                      Acl = ObSetSecurityObjectByPointer(*(_QWORD *)(a1 + 16), 132LL, SecurityDescriptor);
                      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) |= 0x100u;
                    }
                  }
                }
              }
            }
            ExFreePoolWithTag(v9, 0);
          }
          else
          {
            Acl = -1073741670;
          }
        }
      }
    }
    ExFreePoolWithTag(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
