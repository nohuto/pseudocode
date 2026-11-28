/*
 * XREFs of NtfsEventLogCorruption @ 0x1C0186C74
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01866A0 (NtfsCorruptionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C0185268 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C0186644 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C0187790 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  char v7; // r12
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  USHORT Length; // r10
  int v12; // r8d
  unsigned int v13; // r9d
  __int64 v14; // rdx
  bool v15; // cf
  __int64 v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rcx
  int v19; // ecx
  __int16 v20; // ax
  int v21; // ecx
  __int16 v22; // ax
  int v23; // ecx
  unsigned __int16 v24; // ax
  int v25; // r15d
  unsigned int v26; // ebx
  unsigned __int16 *v27; // r9
  unsigned int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B68h]
  char v35[4]; // [rsp+34h] [rbp-B54h] BYREF
  _WORD v36[2]; // [rsp+38h] [rbp-B50h] BYREF
  char v37; // [rsp+3Ch] [rbp-B4Ch]
  char v38; // [rsp+3Dh] [rbp-B4Bh] BYREF
  unsigned __int16 v39; // [rsp+40h] [rbp-B48h] BYREF
  __int16 v40; // [rsp+44h] [rbp-B44h] BYREF
  int v41; // [rsp+48h] [rbp-B40h] BYREF
  int v42; // [rsp+4Ch] [rbp-B3Ch] BYREF
  PVOID P; // [rsp+50h] [rbp-B38h] BYREF
  int v44; // [rsp+58h] [rbp-B30h] BYREF
  ULONG v45; // [rsp+5Ch] [rbp-B2Ch] BYREF
  ULONG v46; // [rsp+60h] [rbp-B28h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-B24h]
  unsigned int v48; // [rsp+68h] [rbp-B20h]
  __int64 v49; // [rsp+70h] [rbp-B18h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-B10h] BYREF
  __int64 v51; // [rsp+88h] [rbp-B00h]
  __int64 v52; // [rsp+90h] [rbp-AF8h]
  unsigned __int16 *v53; // [rsp+98h] [rbp-AF0h]
  __int64 v54; // [rsp+A0h] [rbp-AE8h]
  _UNICODE_STRING v55; // [rsp+A8h] [rbp-AE0h] BYREF
  _UNICODE_STRING v56; // [rsp+B8h] [rbp-AD0h] BYREF
  _UNICODE_STRING v57; // [rsp+C8h] [rbp-AC0h] BYREF
  _UNICODE_STRING v58; // [rsp+D8h] [rbp-AB0h] BYREF
  __int64 v59; // [rsp+E8h] [rbp-AA0h]
  __int64 v60; // [rsp+F0h] [rbp-A98h]
  PWCH Buffer; // [rsp+100h] [rbp-A88h] BYREF
  _QWORD v62[4]; // [rsp+108h] [rbp-A80h]
  int v63; // [rsp+128h] [rbp-A60h]
  int v64; // [rsp+12Ch] [rbp-A5Ch]
  _WORD *v65; // [rsp+130h] [rbp-A58h]
  __int64 v66; // [rsp+138h] [rbp-A50h]
  char *v67; // [rsp+140h] [rbp-A48h]
  __int64 v68; // [rsp+148h] [rbp-A40h]
  int *v69; // [rsp+150h] [rbp-A38h]
  __int64 v70; // [rsp+158h] [rbp-A30h]
  PWCH v71; // [rsp+160h] [rbp-A28h]
  int v72; // [rsp+168h] [rbp-A20h]
  int v73; // [rsp+16Ch] [rbp-A1Ch]
  _WORD *v74; // [rsp+170h] [rbp-A18h]
  __int64 v75; // [rsp+178h] [rbp-A10h]
  PWCH v76; // [rsp+180h] [rbp-A08h]
  int v77; // [rsp+188h] [rbp-A00h]
  int v78; // [rsp+18Ch] [rbp-9FCh]
  _WORD *v79; // [rsp+190h] [rbp-9F8h]
  __int64 v80; // [rsp+198h] [rbp-9F0h]
  PWCH v81; // [rsp+1A0h] [rbp-9E8h]
  int v82; // [rsp+1A8h] [rbp-9E0h]
  int v83; // [rsp+1ACh] [rbp-9DCh]
  _WORD *v84; // [rsp+1B0h] [rbp-9D8h]
  __int64 v85; // [rsp+1B8h] [rbp-9D0h]
  PVOID v86; // [rsp+1C0h] [rbp-9C8h]
  ULONG v87; // [rsp+1C8h] [rbp-9C0h]
  int v88; // [rsp+1CCh] [rbp-9BCh]
  ULONG *v89; // [rsp+1D0h] [rbp-9B8h]
  __int64 v90; // [rsp+1D8h] [rbp-9B0h]
  PWCH v91; // [rsp+1E0h] [rbp-9A8h]
  int v92; // [rsp+1E8h] [rbp-9A0h]
  int v93; // [rsp+1ECh] [rbp-99Ch]
  _WORD *v94; // [rsp+1F0h] [rbp-998h]
  __int64 v95; // [rsp+1F8h] [rbp-990h]
  unsigned __int16 *v96; // [rsp+200h] [rbp-988h]
  __int64 v97; // [rsp+208h] [rbp-980h]
  __int64 v98; // [rsp+210h] [rbp-978h]
  int v99; // [rsp+218h] [rbp-970h]
  int v100; // [rsp+21Ch] [rbp-96Ch]
  int *v101; // [rsp+220h] [rbp-968h]
  __int64 v102; // [rsp+228h] [rbp-960h]
  __int16 *v103; // [rsp+230h] [rbp-958h]
  __int64 v104; // [rsp+238h] [rbp-950h]
  int *v105; // [rsp+240h] [rbp-948h]
  __int64 v106; // [rsp+248h] [rbp-940h]
  char *v107; // [rsp+250h] [rbp-938h]
  __int64 v108; // [rsp+258h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B20h] [rbp-68h] BYREF
  wchar_t v110[8]; // [rsp+B30h] [rbp-58h] BYREF

  v47 = a4;
  v49 = a1;
  v54 = a2;
  v7 = 0;
  v37 = 0;
  v8 = 0LL;
  v41 = 0;
  v40 = 0;
  v42 = 0;
  v39 = 0;
  v9 = 0LL;
  v51 = 0LL;
  v36[0] = 0;
  v38 = 0;
  v35[0] = 0;
  P = 0LL;
  v10 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2184)) )
  {
    NtfsAcquireSharedVcb(v49, (struct _ERESOURCE *)a2, 1);
    v7 = 1;
    v37 = 1;
  }
  v44 = *(unsigned __int16 *)(v10 + 2);
  NtfsRepairGetVolumeId(v49, a2, 0, (__int64)&DestinationString, v35);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v12 = *(_DWORD *)(v10 + 28);
  v13 = *(_DWORD *)(v10 + 4);
  if ( v13 >= v12 + 28 )
  {
    v14 = v10 + (unsigned int)(v12 + 24);
    v15 = v13 < (unsigned int)*(unsigned __int16 *)(v14 + 2) + v12 + 24;
    goto LABEL_7;
  }
LABEL_8:
  v14 = 0LL;
  while ( 1 )
  {
    v52 = v14;
    if ( !v14 )
      break;
    if ( *(_WORD *)v14 )
    {
      if ( *(_WORD *)v14 == 2 && !v9 )
      {
        v39 = *(_WORD *)(v14 + 2) - 4;
        v9 = v14 + 4;
        v51 = v14 + 4;
        v59 = v14 + 4;
      }
    }
    else if ( !v8 && (*(_BYTE *)(v10 + 2) & 2) != 0 )
    {
      v8 = v14 + 4;
      v60 = v14 + 4;
      v41 = *(unsigned __int16 *)(v14 + 4);
      v40 = *(_WORD *)(v14 + 6);
      v42 = *(_DWORD *)(v14 + 8);
    }
    v16 = (unsigned int)v14 + *(unsigned __int16 *)(v14 + 2) - (_DWORD)v10;
    v17 = *(_DWORD *)(v10 + 4);
    if ( v17 >= (int)v16 + 4 )
    {
      v18 = v10 + v16;
      v15 = v17 < (unsigned int)v14 + *(unsigned __int16 *)(v14 + 2) + *(unsigned __int16 *)(v18 + 2) - (_DWORD)v10;
      v14 = v18;
LABEL_7:
      if ( !v15 )
        continue;
    }
    goto LABEL_8;
  }
  Buffer = DestinationString.Buffer;
  v62[0] = Length;
  v62[1] = v36;
  v62[2] = 2LL;
  v19 = *(unsigned __int16 *)(a2 + 7856);
  v62[3] = *(_QWORD *)(a2 + 7864);
  v63 = v19;
  v64 = 0;
  v65 = v36;
  v66 = 2LL;
  v67 = &a6;
  v68 = 4LL;
  v69 = &v44;
  v70 = 4LL;
  v20 = *(_WORD *)(v10 + 2);
  if ( (v20 & 0x800) != 0 )
    v21 = 2;
  else
    v21 = ((unsigned __int16)~v20 >> 10) & 1;
  NtfsGetStrippedMessageText(v21 + 4864, &v57);
  v71 = v57.Buffer;
  v72 = v57.Length;
  v73 = 0;
  v74 = v36;
  v75 = 2LL;
  v22 = *(_WORD *)(v10 + 2);
  if ( (v22 & 2) != 0 )
    v23 = 0;
  else
    v23 = 2 - ((v22 & 4) != 0);
  NtfsGetStrippedMessageText(v23 + 4352, &v58);
  v76 = v58.Buffer;
  v77 = v58.Length;
  v78 = 0;
  v79 = v36;
  v80 = 2LL;
  v24 = *(_WORD *)(v10 + 24);
  if ( v24 >= 0x14u )
  {
    LODWORD(UserData) = v24;
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v55, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v24 + 4096, &v55);
  }
  v81 = v55.Buffer;
  v82 = v55.Length;
  v83 = 0;
  v84 = v36;
  v85 = 2LL;
  v25 = NtfsBuildCorruptionDescriptionString(v49, v10, (PWSTR *)&P, &v45);
  if ( v25 >= 0 )
  {
    v86 = P;
    v87 = v45;
    v88 = 0;
    v46 = NtfsComputeCorruptionDescriptionSignature(v10);
    v89 = &v46;
    v90 = 4LL;
    if ( v47 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)v47;
      _snwprintf_s(v110, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v56, (PCWSTR)v110);
    }
    else
    {
      NtfsGetStrippedMessageText(v47 + 4608, &v56);
    }
    v91 = v56.Buffer;
    v92 = v56.Length;
    v93 = 0;
    v94 = v36;
    v95 = 2LL;
    v96 = &v39;
    v97 = 2LL;
    v98 = v51;
    v99 = v39;
    v100 = 0;
    v101 = &v41;
    v102 = 4LL;
    v103 = &v40;
    v104 = 2LL;
    v105 = &v42;
    v106 = 4LL;
    v26 = 22;
    v107 = &a5;
    v108 = 4LL;
    if ( v8 )
    {
      v27 = (unsigned __int16 *)(v8 + 10);
      v53 = (unsigned __int16 *)(v8 + 10);
      v28 = 0;
      v48 = 0;
      while ( v28 < *(unsigned __int16 *)(v8 + 8) )
      {
        if ( v28 )
        {
          v29 = 2LL * v26++;
          v62[v29 - 1] = ", ";
          v62[v29] = 2LL;
        }
        v30 = 2LL * v26++;
        v31 = *v27;
        v62[v30 - 1] = v27 + 1;
        LODWORD(v62[v30]) = v31;
        HIDWORD(v62[v30]) = 0;
        v27 = (unsigned __int16 *)((char *)v27 + (unsigned int)*v27 + 2);
        v53 = v27;
        v48 = ++v28;
      }
    }
    v32 = 2LL * v26;
    v62[v32 - 1] = &v38;
    v62[v32] = 1LL;
    v25 = EtwWrite(RegHandle, &NTFS_VOLUME_CORRUPTION, 0LL, v26 + 1, (PEVENT_DATA_DESCRIPTOR)&Buffer);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v35[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  return (unsigned int)v25;
}
