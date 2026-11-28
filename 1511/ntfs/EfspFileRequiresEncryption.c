/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C00EE494
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C00EE3A0 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C00EE3C0 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     SrpGetEnterpriseContext @ 0x1C0016CA4 (SrpGetEnterpriseContext.c)
 *     SrpGetEnterpriseId @ 0x1C0016CEC (SrpGetEnterpriseId.c)
 *     SrpDeleteEnterpriseId @ 0x1C0016D34 (SrpDeleteEnterpriseId.c)
 *     _TlgCreateWsz @ 0x1C002136C (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     SrpCreateEnterpriseId @ 0x1C004E50C (SrpCreateEnterpriseId.c)
 *     EdppBuildExclusionsList @ 0x1C01EEEF8 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C01EF404 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C01EF4AC (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C01EF550 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C01EF7A4 (EdppReadExclusions.c)
 *     EfspFreeFilePathExtension @ 0x1C01F0C70 (EfspFreeFilePathExtension.c)
 *     EfspGetFilePathExtension @ 0x1C01F0CEC (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C01F0E8C (EfspGetRequestorProcessName.c)
 */

__int64 __fastcall EfspFileRequiresEncryption(__int64 a1, __int64 a2, char a3, _BYTE *a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  int EnterpriseId; // esi
  char v9; // r12
  const WCHAR *v10; // r13
  __int64 v11; // rdi
  __int64 v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  _QWORD *CurrentThreadTeb; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  void *v20; // r15
  const WCHAR *v21; // rdx
  LPCWSTR v22; // r10
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  _BYTE v25[4]; // [rsp+70h] [rbp+0h] BYREF

  v5 = (unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v5 + 32) = a2;
  *(_QWORD *)(v5 + 40) = a1;
  *(_QWORD *)(v5 + 64) = a2;
  *(_QWORD *)(v5 + 96) = a4;
  *(_QWORD *)(v5 + 56) = a5;
  EnterpriseId = 0;
  *(_QWORD *)(v5 + 8) = 0LL;
  v9 = 0;
  *(_BYTE *)v5 = 0;
  v10 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_QWORD *)(v5 + 80) = 0LL;
  *(_QWORD *)(v5 + 112) = 0LL;
  *(_QWORD *)(v5 + 120) = 0LL;
  v11 = 0LL;
  *(_QWORD *)(v5 + 128) = 0LL;
  *(_QWORD *)(v5 + 24) = 0LL;
  *a4 = 0;
  if ( !a3 )
  {
    EnterpriseId = SrpGetEnterpriseId(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v5 + 8);
    if ( EnterpriseId >= 0 )
    {
      if ( *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
        goto LABEL_59;
      EnterpriseId = SrpGetEnterpriseContext(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v5 + 24);
      *(_DWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = EnterpriseId;
      if ( EnterpriseId >= 0 )
      {
        v12 = *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        if ( (*(_BYTE *)(v12 + 8) & 0xA) == 0xA )
        {
          if ( *(_DWORD *)(v12 + 4) )
          {
            CurrentThreadTeb = PsGetCurrentThreadTeb();
            if ( CurrentThreadTeb )
            {
              v11 = CurrentThreadTeb[740];
              *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v11;
            }
            if ( v11 == 3644083109LL )
            {
              EnterpriseId = SrpCreateEnterpriseId(
                               *(PCWSTR *)(*(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) + 24LL),
                               *(_WORD *)(*(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) + 18LL),
                               (_UNICODE_STRING **)(v5 + 8));
              if ( EnterpriseId >= 0 )
              {
LABEL_59:
                v9 = 1;
                EnterpriseId = EdppIsProcessLocalSystem(
                                 *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL,
                                 (unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL);
                if ( EnterpriseId >= 0 && !*(_BYTE *)v5 )
                {
                  if ( qword_1C00787C0 && qword_1C00787D0 )
                    goto LABEL_58;
                  if ( KeGetCurrentIrql() )
                    goto LABEL_30;
                  RtlInitUnicodeString(
                    (PUNICODE_STRING)(v5 + 160),
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
                  if ( !qword_1C00787C0 )
                  {
                    RtlInitUnicodeString((PUNICODE_STRING)(v5 + 144), L"EdpExcludedExtensions");
                    *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90);
                    *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0);
                    if ( (int)EdppReadExclusions(v5 + 64, v5 + 96, v5 + 112, v5 + 40) >= 0 )
                    {
                      ExAcquireFastMutex(&FastMutex);
                      if ( !qword_1C00787C0 )
                        EdppBuildExclusionsList(v5 + 40, &qword_1C00787C0, &dword_1C00787C8);
                      ExReleaseFastMutex(&FastMutex);
                    }
                  }
                  if ( qword_1C00787D0 )
                    goto LABEL_58;
                  RtlInitUnicodeString((PUNICODE_STRING)(v5 + 144), L"EdpExcludedPaths");
                  *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                  + 0x90);
                  *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *(_OWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                  + 0xA0);
                  if ( (int)EdppReadExclusions(v5 + 64, v5 + 96, v5 + 120, v5 + 40) >= 0 )
                  {
                    ExAcquireFastMutex(&FastMutex);
                    if ( !qword_1C00787D0 )
                      EdppBuildExclusionsList(v5 + 40, &qword_1C00787D0, &dword_1C00787D8);
                    ExReleaseFastMutex(&FastMutex);
                  }
                  if ( qword_1C00787D0 )
                  {
LABEL_58:
                    if ( (unsigned __int8)EdppIsExcludedPath((PCUNICODE_STRING)(*(_QWORD *)(a1 + 48) + 88LL)) )
                      goto LABEL_30;
                  }
                  if ( !qword_1C00787C0 || !(unsigned __int8)EdppIsExcludedName(*(_QWORD *)(a1 + 48) + 88LL) )
                  {
                    *a4 = 1;
                    v18 = *(_QWORD **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
                    if ( v18 )
                    {
                      *v18 = *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      v9 = 0;
                    }
                    goto LABEL_6;
                  }
LABEL_30:
                  *a4 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_6:
  if ( *a4 )
  {
    v19 = *(_QWORD *)(a1 + 48);
    if ( v19 )
    {
      EfspGetFilePathExtension(v19 + 88, v5 + 16);
      v10 = *(const WCHAR **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    EfspGetRequestorProcessName(*(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), v5 + 80);
    v20 = *(void **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
    if ( v20 )
      wcsrchr(*(const wchar_t **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50), 0x5Cu);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      *(_DWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = (unsigned __int8)*a4;
      v21 = (const WCHAR *)L"NA";
      if ( v10 )
        v21 = v10;
      *(_DWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = EnterpriseId;
      *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = ((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 4;
      *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)(v5 + 224), v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)(v5 + 240), v22);
      *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = ((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 16;
      *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0054496, v23, v24, 6u, (EVENT_DATA_DESCRIPTOR *)(v5 + 176));
    }
    if ( v10 )
      EfspFreeFilePathExtension(v10);
    if ( v20 )
      ExFreePoolWithTag(v20, 0x54736645u);
  }
  if ( v9 )
    SrpDeleteEnterpriseId(*(void **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
  v13 = *(void **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  v14 = *(void **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  v15 = *(void **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  if ( v15 )
    SrpDeleteEnterpriseId(v15);
  return (unsigned int)EnterpriseId;
}
