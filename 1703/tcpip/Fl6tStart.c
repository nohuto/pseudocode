/*
 * XREFs of Fl6tStart @ 0x1C00A4D80
 * Callers:
 *     <none>
 * Callees:
 *     FlEtInitializeCallouts @ 0x1C00A4F8C (FlEtInitializeCallouts.c)
 *     FlpInitializeProviderState @ 0x1C00A54D4 (FlpInitializeProviderState.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 *     FlEtUninitializeCallouts @ 0x1C0195EB0 (FlEtUninitializeCallouts.c)
 */

__int64 Fl6tStart()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx
  PSID Sid; // rbp
  SIZE_T v3; // rsi
  ACL *PoolWithTag; // rax
  ACL *v5; // rbx
  NTSTATUS Acl; // edi
  ACL *v7; // rcx
  NTSTATUS v8; // eax
  _BYTE SecurityDescriptor[40]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v10[7]; // [rsp+58h] [rbp-40h] BYREF

  LODWORD(v10[0]) = 0;
  memset(&v10[1], 0, 0x28uLL);
  FlTeredoInterface = 0LL;
  result = FlpInitializeProviderState(&Fl6tpProviderState);
  if ( (int)result >= 0 )
  {
    Fl6tpDlAddressBlockPool = FsbCreatePool(64LL, 0LL, 1144417350LL, 0LL);
    if ( !Fl6tpDlAddressBlockPool )
      return 3221225626LL;
    _InterlockedExchange(&Fl6tIpIdentifier, 0);
    result = FlEtInitializeCallouts();
    if ( (int)result >= 0 )
    {
      v1 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v1 < 0 )
        goto LABEL_20;
      Sid = SeExports->SeWorldSid;
      v3 = RtlLengthSid(Sid) + 16;
      PoolWithTag = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x676E6C46u);
      v5 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v1 = -1073741670;
        goto LABEL_20;
      }
      Acl = RtlCreateAcl(PoolWithTag, v3, 2u);
      v7 = v5;
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAceEx(v5, 2u, 3u, 0x2001Fu, Sid);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0);
          if ( Acl >= 0 )
          {
            LODWORD(v10[2]) = 0;
            v10[1] = &NPI_MS_FL6T_MODULEID;
            LODWORD(v10[5]) = v3;
            v10[4] = SecurityDescriptor;
            Acl = NsiSetObjectSecurity(v10);
            ExFreePoolWithTag(v5, 0x676E6C46u);
            if ( !Acl )
            {
              v8 = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
              if ( v8 >= 0 )
              {
                _InterlockedIncrement(&FlpReferenceCount);
                v1 = NmrRegisterProvider(&stru_1C01DCE78, &stru_1C01DCE78, &qword_1C01DCEC0);
                if ( v1 >= 0 )
                {
                  _InterlockedIncrement(&FlpReferenceCount);
                  _InterlockedExchangeAdd(&FlStartedModules, 4u);
                  return 0LL;
                }
                FlEtUninitializeCallouts();
                NmrDeregisterProvider(NmrProviderHandle);
                NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
                FlpDereferenceDriver();
                NmrProviderHandle = 0LL;
                return (unsigned int)v1;
              }
              v1 = v8;
LABEL_20:
              FlEtUninitializeCallouts();
              return (unsigned int)v1;
            }
LABEL_19:
            v1 = Acl;
            goto LABEL_20;
          }
        }
        v7 = v5;
      }
      ExFreePoolWithTag(v7, 0x676E6C46u);
      goto LABEL_19;
    }
  }
  return result;
}
