/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C00DB0A4
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C00D8190 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C00DAFC0 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C000F0EC (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C000F104 (SrpGetEnterpriseContext.c)
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1C0027238 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     SrpCreateEnterpriseId @ 0x1C0051E9C (SrpCreateEnterpriseId.c)
 *     EdppIsProcessLocalSystem @ 0x1C00DB244 (EdppIsProcessLocalSystem.c)
 *     EdppBuildExclusionsList @ 0x1C02064A8 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C02068BC (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C0206964 (EdppIsExcludedPath.c)
 *     EdppReadExclusions @ 0x1C0206C34 (EdppReadExclusions.c)
 *     EfspFreeFilePathExtension @ 0x1C0208148 (EfspFreeFilePathExtension.c)
 *     EfspGetFilePathExtension @ 0x1C02081C4 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0208368 (EfspGetRequestorProcessName.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C020D3A8 (EdpEnforcementLog_FileRequiresEncryption.c)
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
  _QWORD *v16; // r15
  _QWORD *CurrentThreadTeb; // rax
  wchar_t *v18; // r15
  const WCHAR *v19; // rdx
  LPCWSTR v20; // r10
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  char v23[8]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE *v24; // [rsp+38h] [rbp-150h] BYREF
  int v25; // [rsp+40h] [rbp-148h] BYREF
  __int64 v26; // [rsp+48h] [rbp-140h] BYREF
  _UNICODE_STRING *v27; // [rsp+50h] [rbp-138h] BYREF
  __int64 v28; // [rsp+58h] [rbp-130h]
  LPCWSTR pwsz; // [rsp+60h] [rbp-128h] BYREF
  __int64 v30; // [rsp+68h] [rbp-120h]
  __int64 v31; // [rsp+70h] [rbp-118h]
  wchar_t *Str; // [rsp+78h] [rbp-110h] BYREF
  PVOID P; // [rsp+80h] [rbp-108h] BYREF
  PVOID v34; // [rsp+88h] [rbp-100h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-F8h] BYREF
  _UNICODE_STRING v36; // [rsp+A0h] [rbp-E8h] BYREF
  _UNICODE_STRING v37; // [rsp+B0h] [rbp-D8h] BYREF
  _UNICODE_STRING v38; // [rsp+C0h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+E0h] [rbp-A8h] BYREF
  int *v41; // [rsp+100h] [rbp-88h]
  __int64 v42; // [rsp+108h] [rbp-80h]
  char v43[16]; // [rsp+110h] [rbp-78h] BYREF
  char v44[16]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE **v45; // [rsp+130h] [rbp-58h]
  __int64 v46; // [rsp+138h] [rbp-50h]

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
  if ( !a3 && (qword_1C007DB08 && qword_1C007DB18 || !KeGetCurrentIrql()) )
  {
    IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v23);
    if ( IsProcessLocalSystem < 0 )
      goto LABEL_12;
    if ( v23[0] )
      goto LABEL_12;
    IsProcessLocalSystem = SrpGetEnterpriseContext(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, (__int64)&v26);
    v25 = IsProcessLocalSystem;
    v12 = v26;
    if ( IsProcessLocalSystem < 0 )
      goto LABEL_12;
    if ( (*(_QWORD *)(v26 + 8) & 3) != 0 || (v14 = 1, !*(_DWORD *)(v26 + 4)) )
      v14 = 0;
    if ( (*(_QWORD *)(v26 + 8) & 0xA) == 0xA )
    {
      CurrentThreadTeb = PsGetCurrentThreadTeb();
      if ( CurrentThreadTeb )
      {
        v11 = CurrentThreadTeb[740];
        v30 = v11;
      }
      v16 = (_QWORD *)v28;
      if ( v11 != 3644083109LL )
        goto LABEL_12;
    }
    else
    {
      if ( !v14 )
      {
LABEL_12:
        v13 = v24;
        goto LABEL_13;
      }
      v16 = (_QWORD *)v28;
    }
    if ( !*(_DWORD *)(v12 + 4) )
    {
      IsProcessLocalSystem = -1073741811;
      goto LABEL_12;
    }
    IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v12 + 24), *(unsigned __int16 *)(v12 + 18), &v27);
    if ( IsProcessLocalSystem < 0 )
      goto LABEL_12;
    v10 = 1;
    if ( qword_1C007DB08 )
    {
      if ( qword_1C007DB18 )
        goto LABEL_63;
    }
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
    if ( !qword_1C007DB08 )
    {
      RtlInitUnicodeString(&v38, L"EdpExcludedExtensions");
      v37 = v38;
      v36 = DestinationString;
      if ( (int)EdppReadExclusions(&v36, &v37, &v34, v35) >= 0 )
      {
        ExAcquireFastMutex(&stru_1C007DAD0);
        if ( !qword_1C007DB08 )
          EdppBuildExclusionsList(v35, &qword_1C007DB08, &dword_1C007DB10);
        ExReleaseFastMutex(&stru_1C007DAD0);
      }
    }
    if ( qword_1C007DB18 )
      goto LABEL_63;
    RtlInitUnicodeString(&v38, L"EdpExcludedPaths");
    v37 = v38;
    v36 = DestinationString;
    if ( (int)EdppReadExclusions(&v36, &v37, &P, v35) >= 0 )
    {
      ExAcquireFastMutex(&stru_1C007DAD0);
      if ( !qword_1C007DB18 )
        EdppBuildExclusionsList(v35, &qword_1C007DB18, &dword_1C007DB20);
      ExReleaseFastMutex(&stru_1C007DAD0);
    }
    if ( qword_1C007DB18 )
    {
LABEL_63:
      if ( (unsigned __int8)EdppIsExcludedPath(a4) )
        goto LABEL_12;
    }
    if ( qword_1C007DB08 && (unsigned __int8)EdppIsExcludedName(a4) )
      goto LABEL_12;
    v13 = v24;
    *v24 = 1;
    if ( v16 )
    {
      *v16 = v27;
      v10 = 0;
    }
  }
LABEL_13:
  if ( *v13 )
  {
    EfspGetFilePathExtension(a4, &pwsz);
    EfspGetRequestorProcessName(v31, &Str);
    v18 = Str;
    if ( Str )
      wcsrchr(Str, 0x5Cu);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v25 = (unsigned __int8)*v24;
      v19 = (const WCHAR *)L"NA";
      if ( pwsz )
        v19 = pwsz;
      LODWORD(v24) = IsProcessLocalSystem;
      v41 = &v25;
      v42 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v20);
      v45 = &v24;
      v46 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C00583E6, v21, v22, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EdpEnforcementLog_FileRequiresEncryption(a4, (_DWORD)v27, a5, v12, IsProcessLocalSystem);
    if ( pwsz )
      EfspFreeFilePathExtension();
    if ( v18 )
      ExFreePoolWithTag(v18, 0x54736645u);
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
