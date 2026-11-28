/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C021F224
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C021E240 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C021E560 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C001DF48 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     SrpCreateEnterpriseId @ 0x1C0056644 (SrpCreateEnterpriseId.c)
 *     SrpDeleteEnterpriseId @ 0x1C0056700 (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C005671C (SrpGetEnterpriseContext.c)
 *     EdppBuildExclusionsList @ 0x1C0220AA8 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C0220F18 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C0220FC8 (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C022101C (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C0221360 (EdppReadExclusions.c)
 *     EfspGetFilePathExtension @ 0x1C022315C (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0223320 (EfspGetRequestorProcessName.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C0228D68 (EdpEnforcementLog_FileRequiresEncryption.c)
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
  __int64 v13; // rcx
  bool v14; // cl
  _QWORD *CurrentThreadTeb; // rax
  _QWORD *v16; // r15
  _BYTE *v17; // rcx
  wchar_t *v18; // r15
  const WCHAR *v19; // rdx
  LPCWSTR v20; // r10
  int v21; // r11d
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  _BYTE v25[8]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE *v26; // [rsp+38h] [rbp-140h] BYREF
  int v27; // [rsp+40h] [rbp-138h] BYREF
  __int64 v28; // [rsp+48h] [rbp-130h] BYREF
  _UNICODE_STRING *v29; // [rsp+50h] [rbp-128h] BYREF
  __int64 v30; // [rsp+58h] [rbp-120h]
  LPCWSTR pwsz; // [rsp+60h] [rbp-118h] BYREF
  __int64 v32; // [rsp+68h] [rbp-110h]
  __int64 v33; // [rsp+70h] [rbp-108h]
  wchar_t *Str; // [rsp+78h] [rbp-100h] BYREF
  PVOID P; // [rsp+80h] [rbp-F8h] BYREF
  PVOID v36; // [rsp+88h] [rbp-F0h] BYREF
  _QWORD v37[2]; // [rsp+90h] [rbp-E8h] BYREF
  _UNICODE_STRING v38; // [rsp+A0h] [rbp-D8h] BYREF
  _UNICODE_STRING v39; // [rsp+B0h] [rbp-C8h] BYREF
  _UNICODE_STRING v40; // [rsp+C0h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+E0h] [rbp-98h] BYREF
  int *v43; // [rsp+100h] [rbp-78h]
  int v44; // [rsp+108h] [rbp-70h]
  int v45; // [rsp+10Ch] [rbp-6Ch]
  char v46[16]; // [rsp+110h] [rbp-68h] BYREF
  char v47[16]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE **v48; // [rsp+130h] [rbp-48h]
  int v49; // [rsp+138h] [rbp-40h]
  int v50; // [rsp+13Ch] [rbp-3Ch]

  v33 = a2;
  v37[0] = a2;
  *(_QWORD *)&v38.Length = a4;
  v26 = a6;
  v30 = a7;
  *(_QWORD *)&v39.Length = a7;
  IsProcessLocalSystem = 0;
  v29 = 0LL;
  v10 = 0;
  v25[1] = 0;
  v25[0] = 0;
  pwsz = 0LL;
  Str = 0LL;
  v36 = 0LL;
  P = 0LL;
  v11 = 0LL;
  v32 = 0LL;
  v12 = 0LL;
  v28 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_1C0088B90 || !qword_1C0088BA0) && KeGetCurrentIrql() )
    goto LABEL_40;
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v25);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_40;
  if ( v25[0] )
    goto LABEL_40;
  IsProcessLocalSystem = SrpGetEnterpriseContext(
                           (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                           &v28);
  v27 = IsProcessLocalSystem;
  v12 = v28;
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_40;
  v13 = *(_QWORD *)(v28 + 8);
  v14 = (v13 & 2) == 0 && (v13 & 1) == 0 && *(_DWORD *)(v28 + 4);
  if ( (*(_QWORD *)(v28 + 8) & 0xALL) == 0xA )
  {
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v11 = CurrentThreadTeb[740];
      v32 = v11;
    }
    v16 = (_QWORD *)v30;
    if ( v11 != 3644083109LL )
      goto LABEL_40;
  }
  else
  {
    if ( !v14 )
    {
LABEL_40:
      v17 = v26;
      goto LABEL_41;
    }
    v16 = (_QWORD *)v30;
  }
  if ( !*(_DWORD *)(v12 + 4) )
  {
    IsProcessLocalSystem = -1073741811;
    goto LABEL_40;
  }
  IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v12 + 24), *(_WORD *)(v12 + 18), &v29);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_40;
  v10 = 1;
  if ( !qword_1C0088B90 || !qword_1C0088BA0 )
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
    if ( !qword_1C0088B90 )
    {
      RtlInitUnicodeString(&v40, L"EdpExcludedExtensions");
      v39 = v40;
      v38 = DestinationString;
      if ( (int)EdppReadExclusions(&v38, &v39, &v36, v37) >= 0 )
      {
        ExAcquireFastMutex(&stru_1C0088B58);
        if ( !qword_1C0088B90 )
          EdppBuildExclusionsList(v37, &qword_1C0088B90, &dword_1C0088B98);
        ExReleaseFastMutex(&stru_1C0088B58);
      }
    }
    if ( !qword_1C0088BA0 )
    {
      RtlInitUnicodeString(&v40, L"EdpExcludedPaths");
      v39 = v40;
      v38 = DestinationString;
      if ( (int)EdppReadExclusions(&v38, &v39, &P, v37) >= 0 )
      {
        ExAcquireFastMutex(&stru_1C0088B58);
        if ( !qword_1C0088BA0 )
          EdppBuildExclusionsList(v37, &qword_1C0088BA0, &dword_1C0088BA8);
        ExReleaseFastMutex(&stru_1C0088B58);
      }
    }
  }
  if ( qword_1C0088BA0 && (unsigned __int8)EdppIsExcludedPath(a4)
    || qword_1C0088B90 && (unsigned __int8)EdppIsExcludedName(a4) )
  {
    goto LABEL_40;
  }
  v17 = v26;
  *v26 = 1;
  if ( v16 )
  {
    *v16 = v29;
    v10 = 0;
  }
LABEL_41:
  if ( *v17 )
  {
    EfspGetFilePathExtension(a4, &pwsz);
    EfspGetRequestorProcessName(v33, &Str);
    v18 = Str;
    if ( Str )
      wcsrchr(Str, 0x5Cu);
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v27 = (unsigned __int8)*v26;
      v19 = (const WCHAR *)L"NA";
      if ( pwsz )
        v19 = pwsz;
      LODWORD(v26) = IsProcessLocalSystem;
      v43 = &v27;
      v44 = 4;
      v45 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v20);
      v48 = &v26;
      v49 = v21;
      v50 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C00606D9, v22, v23, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EdpEnforcementLog_FileRequiresEncryption(a4, (_DWORD)v29, a5, v12, IsProcessLocalSystem);
    if ( pwsz )
      ExFreePoolWithTag((PVOID)pwsz, 0x54736645u);
    if ( v18 )
      ExFreePoolWithTag(v18, 0x54736645u);
  }
  if ( v10 )
    SrpDeleteEnterpriseId(v29);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v36 )
    ExFreePoolWithTag(v36, 0);
  if ( v12 )
    SrpDeleteEnterpriseId((void *)v12);
  return (unsigned int)IsProcessLocalSystem;
}
