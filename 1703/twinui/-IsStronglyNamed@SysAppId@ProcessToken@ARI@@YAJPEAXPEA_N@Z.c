/*
 * XREFs of ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x1804C5894
 * Callers:
 *     ?RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ @ 0x18036E35C (-RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800CA6A8 (-Free@ARI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@_K@Z @ 0x1804C5654 (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFO.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::IsStronglyNamed(void *token, bool *isStronglyNamed)
{
  ULONG v2; // edi
  NTSTATUS v5; // eax
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v7; // rax
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v8; // rbx
  int v9; // eax
  int v10; // esi
  const _UNICODE_STRING *p_Name; // rdx
  _UNICODE_STRING attributeNameSYSAPPID; // [rsp+30h] [rbp-18h] BYREF
  unsigned int n; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *isStronglyNamed = 0;
  v5 = NtQueryInformationToken(token, TokenSecurityAttributes, 0LL, 0, &n);
  if ( v5 == -1073741789 )
  {
    v7 = ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>(n);
    v8 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, n);
      v9 = NtQueryInformationToken(token, TokenSecurityAttributes, v8, n, &n);
      if ( v9 >= 0 )
      {
        if ( v8->AttributeCount )
        {
          RtlInitUnicodeString(&attributeNameSYSAPPID, L"WIN://SYSAPPID");
          v10 = 0;
          if ( v8->AttributeCount )
          {
            while ( 1 )
            {
              p_Name = &v8->Attribute.pAttributeV1[v10].Name;
              if ( p_Name[1].Length == 3 && !RtlCompareUnicodeString(&attributeNameSYSAPPID, p_Name, 1u) )
                break;
              if ( ++v10 >= v8->AttributeCount )
                goto LABEL_16;
            }
            *isStronglyNamed = 1;
          }
        }
      }
      else
      {
        v2 = RtlNtStatusToDosErrorNoTeb(v9);
      }
    }
    else
    {
      v2 = 8;
    }
LABEL_16:
    ARI::Free(v8);
    return v2;
  }
  else if ( v5 )
  {
    return RtlNtStatusToDosErrorNoTeb(v5);
  }
  else
  {
    return 1359;
  }
}
