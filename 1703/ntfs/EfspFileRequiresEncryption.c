/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C0210394
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C020FB30 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C020FC90 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0019FE8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     SrpCreateEnterpriseId @ 0x1C0052FAC (SrpCreateEnterpriseId.c)
 *     SrpDeleteEnterpriseId @ 0x1C0053068 (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C0053084 (SrpGetEnterpriseContext.c)
 *     EdppBuildExclusionsList @ 0x1C0211B94 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C0211FF4 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C02120A4 (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C02120F8 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C0212440 (EdppReadExclusions.c)
 *     EfspGetFilePathExtension @ 0x1C0213A74 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0213C3C (EfspGetRequestorProcessName.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C0218E9C (EdpEnforcementLog_FileRequiresEncryption.c)
 */

__int64 __fastcall EfspFileRequiresEncryption(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        __int64 a7)
{
  int IsProcessLocalSystem; // esi
  char v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdi
  _BYTE *v13; // rcx
  char v14; // al
  _QWORD *CurrentThreadTeb; // rax
  _QWORD *v16; // r15
  wchar_t *v17; // r15
  const WCHAR *v18; // rdx
  LPCWSTR v19; // r10
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  char v23[8]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE *v24; // [rsp+38h] [rbp-160h] BYREF
  int v25; // [rsp+40h] [rbp-158h] BYREF
  __int64 v26; // [rsp+48h] [rbp-150h] BYREF
  _UNICODE_STRING *v27; // [rsp+50h] [rbp-148h] BYREF
  __int64 v28; // [rsp+58h] [rbp-140h]
  LPCWSTR pwsz; // [rsp+60h] [rbp-138h] BYREF
  __int64 v30; // [rsp+68h] [rbp-130h]
  __int64 v31; // [rsp+70h] [rbp-128h]
  wchar_t *Str; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  PVOID v34; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-108h] BYREF
  _UNICODE_STRING v36; // [rsp+A0h] [rbp-F8h] BYREF
  _UNICODE_STRING v37; // [rsp+B0h] [rbp-E8h] BYREF
  _UNICODE_STRING v38; // [rsp+C0h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-C8h] BYREF
  char pData[32]; // [rsp+E0h] [rbp-B8h] BYREF
  int *v41; // [rsp+100h] [rbp-98h]
  __int64 v42; // [rsp+108h] [rbp-90h]
  char v43[16]; // [rsp+110h] [rbp-88h] BYREF
  char v44[16]; // [rsp+120h] [rbp-78h] BYREF
  _BYTE **v45; // [rsp+130h] [rbp-68h]
  __int64 v46; // [rsp+138h] [rbp-60h]

  v31 = a2;
  v35[0] = a2;
  *(_QWORD *)&v36.Length = a4;
  v24 = a6;
  v28 = a7;
  *(_QWORD *)&v37.Length = a7;
  IsProcessLocalSystem = 0;
  v27 = 0LL;
  v10 = 0;
  v23[0] = 0;
  pwsz = 0LL;
  Str = 0LL;
  v34 = 0LL;
  P = 0LL;
  v11 = 0LL;
  v30 = 0LL;
  v12 = 0LL;
  v26 = 0LL;
  v13 = a6;
  *a6 = 0;
  if ( !a3 && (qword_1C0083B50 && qword_1C0083B60 || !KeGetCurrentIrql()) )
  {
    IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v23);
    if ( IsProcessLocalSystem < 0 )
      goto LABEL_38;
    if ( v23[0] )
      goto LABEL_38;
    IsProcessLocalSystem = SrpGetEnterpriseContext(
                             (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                             &v26);
    v25 = IsProcessLocalSystem;
    v12 = v26;
    if ( IsProcessLocalSystem < 0 )
      goto LABEL_38;
    if ( (*(_QWORD *)(v26 + 8) & 3) != 0 || (v14 = 1, !*(_DWORD *)(v26 + 4)) )
      v14 = 0;
    if ( (*(_QWORD *)(v26 + 8) & 0xALL) == 0xA )
    {
      CurrentThreadTeb = PsGetCurrentThreadTeb();
      if ( CurrentThreadTeb )
      {
        v11 = CurrentThreadTeb[740];
        v30 = v11;
      }
      v16 = (_QWORD *)v28;
      if ( v11 != 3644083109LL )
        goto LABEL_38;
    }
    else
    {
      if ( !v14 )
      {
LABEL_38:
        v13 = v24;
        goto LABEL_39;
      }
      v16 = (_QWORD *)v28;
    }
    if ( !*(_DWORD *)(v12 + 4) )
    {
      IsProcessLocalSystem = -1073741811;
      goto LABEL_38;
    }
    IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v12 + 24), *(unsigned __int16 *)(v12 + 18), &v27);
    if ( IsProcessLocalSystem < 0 )
      goto LABEL_38;
    v10 = 1;
    if ( qword_1C0083B50 )
    {
      if ( qword_1C0083B60 )
        goto LABEL_62;
    }
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
    if ( !qword_1C0083B50 )
    {
      RtlInitUnicodeString(&v38, L"EdpExcludedExtensions");
      v37 = v38;
      v36 = DestinationString;
      if ( (int)EdppReadExclusions(&v36, &v37, &v34, v35) >= 0 )
      {
        ExAcquireFastMutex(&stru_1C0083B18);
        if ( !qword_1C0083B50 )
          EdppBuildExclusionsList(v35, &qword_1C0083B50, &dword_1C0083B58);
        ExReleaseFastMutex(&stru_1C0083B18);
      }
    }
    if ( qword_1C0083B60 )
      goto LABEL_62;
    RtlInitUnicodeString(&v38, L"EdpExcludedPaths");
    v37 = v38;
    v36 = DestinationString;
    if ( (int)EdppReadExclusions(&v36, &v37, &P, v35) >= 0 )
    {
      ExAcquireFastMutex(&stru_1C0083B18);
      if ( !qword_1C0083B60 )
        EdppBuildExclusionsList(v35, &qword_1C0083B60, &dword_1C0083B68);
      ExReleaseFastMutex(&stru_1C0083B18);
    }
    if ( qword_1C0083B60 )
    {
LABEL_62:
      if ( (unsigned __int8)EdppIsExcludedPath(a4) )
        goto LABEL_38;
    }
    if ( qword_1C0083B50 && (unsigned __int8)EdppIsExcludedName(a4) )
      goto LABEL_38;
    v13 = v24;
    *v24 = 1;
    if ( v16 )
    {
      *v16 = v27;
      v10 = 0;
    }
  }
LABEL_39:
  if ( *v13 )
  {
    EfspGetFilePathExtension(a4, &pwsz);
    EfspGetRequestorProcessName(v31, &Str);
    v17 = Str;
    if ( Str )
      wcsrchr(Str, 0x5Cu);
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v25 = (unsigned __int8)*v24;
      v18 = (const WCHAR *)L"NA";
      if ( pwsz )
        v18 = pwsz;
      LODWORD(v24) = IsProcessLocalSystem;
      v41 = &v25;
      v42 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v19);
      v45 = &v24;
      v46 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C005C024, v20, v21, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EdpEnforcementLog_FileRequiresEncryption(a4, (_DWORD)v27, a5, v12, IsProcessLocalSystem);
    if ( pwsz )
      ExFreePoolWithTag((PVOID)pwsz, 0x54736645u);
    if ( v17 )
      ExFreePoolWithTag(v17, 0x54736645u);
  }
  if ( v10 )
    SrpDeleteEnterpriseId(v27);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v34 )
    ExFreePoolWithTag(v34, 0);
  if ( v12 )
    SrpDeleteEnterpriseId((void *)v12);
  return (unsigned int)IsProcessLocalSystem;
}
