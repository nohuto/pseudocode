/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1804AFB04
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804B00C4 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@_K@Z @ 0x1804AF588 (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFO.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1804AF5DC (-Free@ARI@@YAXPEAX@Z.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS InformationToken; // eax
  PVOID v9; // rax
  void *v10; // rdx
  ULONG v11; // edi
  PVOID v12; // rbx
  int v13; // eax
  unsigned int v14; // esi
  const UNICODE_STRING *v15; // rbp
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  Size = (size_t)a4;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)&Size);
  if ( InformationToken == -1073741789 )
  {
    v9 = ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>((unsigned int)Size);
    v11 = 0;
    v12 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, (unsigned int)Size);
      v13 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v12, Size, (PULONG)&Size);
      if ( v13 >= 0 )
      {
        if ( *((_DWORD *)v12 + 1)
          && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v14 = 0, *((_DWORD *)v12 + 1)) )
        {
          while ( 1 )
          {
            v15 = (const UNICODE_STRING *)(*((_QWORD *)v12 + 1) + 40LL * v14);
            if ( !RtlCompareUnicodeString(&DestinationString, v15, 1u) )
              break;
            if ( ++v14 >= *((_DWORD *)v12 + 1) )
              goto LABEL_13;
          }
          *a3 = v15;
          *a2 = v12;
          v12 = 0LL;
        }
        else
        {
LABEL_13:
          v11 = 1168;
        }
      }
      else
      {
        v11 = RtlNtStatusToDosErrorNoTeb(v13);
      }
    }
    else
    {
      v11 = 8;
    }
    ARI::Free(v12, v10);
    return v11;
  }
  else if ( InformationToken )
  {
    return RtlNtStatusToDosErrorNoTeb(InformationToken);
  }
  else
  {
    return 1359;
  }
}
