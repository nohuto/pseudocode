/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180028B28
 * Callers:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180029884 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029BB8 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetApplicationUserModelIdFromToken @ 0x18006B2F0 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  ULONG v4; // edi
  NTSTATUS v7; // eax
  unsigned __int128 v8; // rax
  __int64 v9; // rsi
  _DWORD *v10; // rbx
  char v11; // r13
  bool v12; // r12
  unsigned int i; // ebp
  __int64 v14; // rax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v15; // r15
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-48h] BYREF
  ULONG TokenInformationLength; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  if ( a4 )
    *(_BYTE *)a4 = 0;
  v7 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v7 == -1073741789 )
  {
    v8 = TokenInformationLength * (unsigned __int128)0x10u;
    if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      *(_QWORD *)&v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v8), 16LL * TokenInformationLength);
      v9 = v8;
      v10 = (_DWORD *)v8;
      if ( (_QWORD)v8 )
      {
        memset_0((void *)v8, 0, TokenInformationLength);
        LODWORD(v8) = NtQueryInformationToken(
                        TokenHandle,
                        TokenSecurityAttributes,
                        v10,
                        TokenInformationLength,
                        &TokenInformationLength);
        if ( (v8 & 0x80000000) != 0LL )
        {
          v4 = RtlNtStatusToDosErrorNoTeb(v8);
        }
        else
        {
          if ( v10[1] )
          {
            v11 = 1;
            v12 = a4 != 0LL;
            RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
            if ( a4 )
              RtlInitUnicodeString(&String1, L"WIN://PKG");
            for ( i = 0; i < *(_DWORD *)(v9 + 4); ++i )
            {
              v14 = *(_QWORD *)(v9 + 8);
              v15 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)(v14 + 40LL * i);
              if ( v11 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v14 + 40LL * i), 1u) )
              {
                *a3 = v15;
                if ( !v12 )
                {
LABEL_16:
                  v10 = 0LL;
                  *a2 = v9;
                  goto LABEL_17;
                }
                v11 = 0;
              }
              else if ( v12 && !RtlCompareUnicodeString(&String1, (PCUNICODE_STRING)v15, 1u) )
              {
                *(_BYTE *)a4 = 1;
                if ( !v11 )
                  goto LABEL_16;
                v12 = 0;
              }
            }
          }
          v4 = 1168;
        }
        goto LABEL_17;
      }
    }
    else
    {
      v10 = 0LL;
    }
    v4 = 8;
LABEL_17:
    ARI::Free((ARI *)v10, *((void **)&v8 + 1));
    return v4;
  }
  if ( v7 )
    return RtlNtStatusToDosErrorNoTeb(v7);
  else
    return 1359;
}
