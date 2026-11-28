/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800548AC
 * Callers:
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180054704 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180054754 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     GetPackageFamilyNameFromToken @ 0x1800547F0 (GetPackageFamilyNameFromToken.c)
 *     GetApplicationUserModelIdFromToken @ 0x18007B190 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS v7; // eax
  _DWORD *Heap; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rbx
  int v11; // eax
  char v12; // r12
  bool v13; // r15
  __int64 v14; // rbp
  __int64 v15; // rax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v16; // r14
  ULONG v17; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-48h] BYREF
  ULONG TokenInformationLength; // [rsp+A8h] [rbp+20h] BYREF

  if ( a4 )
    *(_BYTE *)a4 = 0;
  v7 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v7 != -1073741789 )
  {
    if ( v7 )
      return RtlNtStatusToDosErrorNoTeb(v7);
    else
      return 1359;
  }
  if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
  {
    Heap = RtlAllocateHeap(
             NtCurrentPeb()->ProcessHeap,
             (TokenInformationLength * (unsigned __int128)0x10u) >> 64,
             16LL * TokenInformationLength);
    v9 = Heap;
    v10 = Heap;
    if ( Heap )
    {
      memset_0(Heap, 0, TokenInformationLength);
      v11 = NtQueryInformationToken(
              TokenHandle,
              TokenSecurityAttributes,
              v10,
              TokenInformationLength,
              &TokenInformationLength);
      if ( v11 >= 0 )
      {
        if ( !v10[1] )
          goto LABEL_16;
        v12 = 1;
        v13 = a4 != 0LL;
        RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
        if ( a4 )
          RtlInitUnicodeString(&String1, L"WIN://PKG");
        v14 = 0LL;
        if ( !v9[1] )
        {
LABEL_16:
          v17 = 1168;
          goto LABEL_17;
        }
        while ( 1 )
        {
          v15 = *((_QWORD *)v9 + 1);
          v16 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)(v15 + 40 * v14);
          if ( v12 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v15 + 40 * v14), 1u) )
          {
            *a3 = v16;
            if ( !v13 )
              goto LABEL_23;
            v12 = 0;
          }
          else if ( v13 && !RtlCompareUnicodeString(&String1, (PCUNICODE_STRING)v16, 1u) )
          {
            *(_BYTE *)a4 = 1;
            if ( !v12 )
            {
LABEL_23:
              v10 = 0LL;
              *a2 = v9;
              v17 = 0;
              goto LABEL_17;
            }
            v13 = 0;
          }
          v14 = (unsigned int)(v14 + 1);
          if ( (unsigned int)v14 >= v9[1] )
            goto LABEL_16;
        }
      }
      v17 = RtlNtStatusToDosErrorNoTeb(v11);
      goto LABEL_17;
    }
  }
  else
  {
    v10 = 0LL;
  }
  v17 = 8;
LABEL_17:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return v17;
}
