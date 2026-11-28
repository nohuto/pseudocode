/*
 * XREFs of NtfsEventLogCorruption @ 0x1C01B89B4
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01B83C0 (NtfsCorruptionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsGetStrippedMessageText @ 0x1C01565D0 (NtfsGetStrippedMessageText.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01B76B8 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01B8360 (NtfsComputeCorruptionDescriptionSignature.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  char v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rbx
  USHORT Length; // r10
  int v14; // r8d
  unsigned int v15; // r9d
  __int64 v16; // rdx
  bool v17; // cf
  __int64 v18; // rcx
  unsigned int v19; // r9d
  __int64 v20; // rcx
  int v21; // ecx
  __int16 v22; // ax
  ULONG v23; // ecx
  __int16 v24; // ax
  ULONG v25; // ecx
  unsigned __int16 v26; // ax
  int v27; // esi
  unsigned int v28; // r9d
  unsigned __int16 *v29; // r10
  unsigned int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // ecx
  __int64 v34; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B48h]
  char v37[4]; // [rsp+34h] [rbp-B34h] BYREF
  _WORD v38[2]; // [rsp+38h] [rbp-B30h] BYREF
  char v39; // [rsp+3Ch] [rbp-B2Ch]
  char v40; // [rsp+3Dh] [rbp-B2Bh] BYREF
  unsigned __int16 v41; // [rsp+40h] [rbp-B28h] BYREF
  __int16 v42; // [rsp+44h] [rbp-B24h] BYREF
  int v43; // [rsp+48h] [rbp-B20h] BYREF
  int v44; // [rsp+4Ch] [rbp-B1Ch] BYREF
  PVOID P; // [rsp+50h] [rbp-B18h] BYREF
  int v46; // [rsp+58h] [rbp-B10h] BYREF
  ULONG v47; // [rsp+5Ch] [rbp-B0Ch] BYREF
  ULONG v48; // [rsp+60h] [rbp-B08h] BYREF
  unsigned int v49; // [rsp+64h] [rbp-B04h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-B00h] BYREF
  __int64 v51; // [rsp+78h] [rbp-AF0h]
  unsigned __int16 *v52; // [rsp+80h] [rbp-AE8h]
  __int64 v53; // [rsp+88h] [rbp-AE0h]
  _UNICODE_STRING v54; // [rsp+90h] [rbp-AD8h] BYREF
  _UNICODE_STRING v55; // [rsp+A0h] [rbp-AC8h] BYREF
  _UNICODE_STRING v56; // [rsp+B0h] [rbp-AB8h] BYREF
  _UNICODE_STRING v57; // [rsp+C0h] [rbp-AA8h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-A98h]
  __int64 v59; // [rsp+D8h] [rbp-A90h]
  PWCH Buffer; // [rsp+E0h] [rbp-A88h] BYREF
  _QWORD v61[4]; // [rsp+E8h] [rbp-A80h]
  int v62; // [rsp+108h] [rbp-A60h]
  int v63; // [rsp+10Ch] [rbp-A5Ch]
  _WORD *v64; // [rsp+110h] [rbp-A58h]
  __int64 v65; // [rsp+118h] [rbp-A50h]
  char *v66; // [rsp+120h] [rbp-A48h]
  __int64 v67; // [rsp+128h] [rbp-A40h]
  int *v68; // [rsp+130h] [rbp-A38h]
  __int64 v69; // [rsp+138h] [rbp-A30h]
  PWCH v70; // [rsp+140h] [rbp-A28h]
  int v71; // [rsp+148h] [rbp-A20h]
  int v72; // [rsp+14Ch] [rbp-A1Ch]
  _WORD *v73; // [rsp+150h] [rbp-A18h]
  __int64 v74; // [rsp+158h] [rbp-A10h]
  PWCH v75; // [rsp+160h] [rbp-A08h]
  int v76; // [rsp+168h] [rbp-A00h]
  int v77; // [rsp+16Ch] [rbp-9FCh]
  _WORD *v78; // [rsp+170h] [rbp-9F8h]
  __int64 v79; // [rsp+178h] [rbp-9F0h]
  PWCH v80; // [rsp+180h] [rbp-9E8h]
  int v81; // [rsp+188h] [rbp-9E0h]
  int v82; // [rsp+18Ch] [rbp-9DCh]
  _WORD *v83; // [rsp+190h] [rbp-9D8h]
  __int64 v84; // [rsp+198h] [rbp-9D0h]
  PVOID v85; // [rsp+1A0h] [rbp-9C8h]
  ULONG v86; // [rsp+1A8h] [rbp-9C0h]
  int v87; // [rsp+1ACh] [rbp-9BCh]
  ULONG *v88; // [rsp+1B0h] [rbp-9B8h]
  __int64 v89; // [rsp+1B8h] [rbp-9B0h]
  PWCH v90; // [rsp+1C0h] [rbp-9A8h]
  int v91; // [rsp+1C8h] [rbp-9A0h]
  int v92; // [rsp+1CCh] [rbp-99Ch]
  _WORD *v93; // [rsp+1D0h] [rbp-998h]
  __int64 v94; // [rsp+1D8h] [rbp-990h]
  unsigned __int16 *v95; // [rsp+1E0h] [rbp-988h]
  __int64 v96; // [rsp+1E8h] [rbp-980h]
  __int64 v97; // [rsp+1F0h] [rbp-978h]
  int v98; // [rsp+1F8h] [rbp-970h]
  int v99; // [rsp+1FCh] [rbp-96Ch]
  int *v100; // [rsp+200h] [rbp-968h]
  __int64 v101; // [rsp+208h] [rbp-960h]
  __int16 *v102; // [rsp+210h] [rbp-958h]
  __int64 v103; // [rsp+218h] [rbp-950h]
  int *v104; // [rsp+220h] [rbp-948h]
  __int64 v105; // [rsp+228h] [rbp-940h]
  char *v106; // [rsp+230h] [rbp-938h]
  __int64 v107; // [rsp+238h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B00h] [rbp-68h] BYREF
  wchar_t v109[8]; // [rsp+B10h] [rbp-58h] BYREF

  v53 = a2;
  v9 = 0;
  v39 = 0;
  v10 = 0LL;
  v43 = 0;
  v42 = 0;
  v44 = 0;
  v41 = 0;
  v11 = 0LL;
  v38[0] = 0;
  v40 = 0;
  v37[0] = 0;
  P = 0LL;
  v12 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2232)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v9 = 1;
    v39 = 1;
  }
  v46 = *(unsigned __int16 *)(v12 + 2);
  NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v37);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v14 = *(_DWORD *)(v12 + 28);
  v15 = *(_DWORD *)(v12 + 4);
  if ( v15 >= v14 + 28 )
  {
    v16 = v12 + (unsigned int)(v14 + 24);
    v17 = v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24;
    goto LABEL_7;
  }
LABEL_8:
  v16 = 0LL;
  while ( 1 )
  {
    v51 = v16;
    if ( !v16 )
      break;
    if ( *(_WORD *)v16 )
    {
      if ( *(_WORD *)v16 == 2 && !v11 )
      {
        v41 = *(_WORD *)(v16 + 2) - 4;
        v11 = v16 + 4;
        v58 = v16 + 4;
      }
    }
    else if ( !v10 && (*(_BYTE *)(v12 + 2) & 2) != 0 )
    {
      v10 = v16 + 4;
      v59 = v16 + 4;
      v43 = *(unsigned __int16 *)(v16 + 4);
      v42 = *(_WORD *)(v16 + 6);
      v44 = *(_DWORD *)(v16 + 8);
    }
    v18 = (unsigned int)v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v12;
    v19 = *(_DWORD *)(v12 + 4);
    if ( v19 >= (int)v18 + 4 )
    {
      v20 = v12 + v18;
      v17 = v19 < (unsigned int)v16 + *(unsigned __int16 *)(v16 + 2) + *(unsigned __int16 *)(v20 + 2) - (_DWORD)v12;
      v16 = v20;
LABEL_7:
      if ( !v17 )
        continue;
    }
    goto LABEL_8;
  }
  Buffer = DestinationString.Buffer;
  v61[0] = Length;
  v61[1] = v38;
  v61[2] = 2LL;
  v21 = *(unsigned __int16 *)(a2 + 7856);
  v61[3] = *(_QWORD *)(a2 + 7864);
  v62 = v21;
  v63 = 0;
  v64 = v38;
  v65 = 2LL;
  v66 = &a6;
  v67 = 4LL;
  v68 = &v46;
  v69 = 4LL;
  v22 = *(_WORD *)(v12 + 2);
  if ( (v22 & 0x800) != 0 )
    v23 = 4866;
  else
    v23 = (~v22 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v23, &v56);
  v70 = v56.Buffer;
  v71 = v56.Length;
  v72 = 0;
  v73 = v38;
  v74 = 2LL;
  v24 = *(_WORD *)(v12 + 2);
  if ( (v24 & 2) != 0 )
    v25 = 4352;
  else
    v25 = 4354 - ((v24 & 4) != 0);
  NtfsGetStrippedMessageText(v25, &v57);
  v75 = v57.Buffer;
  v76 = v57.Length;
  v77 = 0;
  v78 = v38;
  v79 = 2LL;
  v26 = *(_WORD *)(v12 + 24);
  if ( v26 >= 0x14u )
  {
    LODWORD(UserData) = v26;
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v54, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v26 + 4096, &v54);
  }
  v80 = v54.Buffer;
  v81 = v54.Length;
  v82 = 0;
  v83 = v38;
  v84 = 2LL;
  v27 = NtfsBuildCorruptionDescriptionString(a1, v12, (PWSTR *)&P, &v47);
  if ( v27 >= 0 )
  {
    v85 = P;
    v86 = v47;
    v87 = 0;
    v48 = NtfsComputeCorruptionDescriptionSignature(v12);
    v88 = &v48;
    v89 = 4LL;
    if ( a4 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)a4;
      _snwprintf_s(v109, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v55, (PCWSTR)v109);
    }
    else
    {
      NtfsGetStrippedMessageText(a4 + 4608, &v55);
    }
    v90 = v55.Buffer;
    v91 = v55.Length;
    v92 = 0;
    v93 = v38;
    v94 = 2LL;
    v95 = &v41;
    v96 = 2LL;
    v97 = v11;
    v98 = v41;
    v99 = 0;
    v100 = &v43;
    v101 = 4LL;
    v102 = &v42;
    v103 = 2LL;
    v104 = &v44;
    v105 = 4LL;
    v28 = 22;
    v106 = &a5;
    v107 = 4LL;
    if ( v10 )
    {
      v29 = (unsigned __int16 *)(v10 + 10);
      v52 = (unsigned __int16 *)(v10 + 10);
      v30 = 0;
      v49 = 0;
      while ( v30 < *(unsigned __int16 *)(v10 + 8) )
      {
        if ( v30 )
        {
          v31 = 2LL * v28++;
          v61[v31 - 1] = ", ";
          v61[v31] = 2LL;
        }
        v32 = 2LL * v28++;
        v33 = *v29;
        v61[v32 - 1] = v29 + 1;
        LODWORD(v61[v32]) = v33;
        HIDWORD(v61[v32]) = 0;
        v29 = (unsigned __int16 *)((char *)v29 + (unsigned int)*v29 + 2);
        v52 = v29;
        v49 = ++v30;
      }
    }
    v34 = 2LL * v28;
    v61[v34 - 1] = &v40;
    v61[v34] = 1LL;
    v27 = EtwWrite(qword_1C0084310, &NTFS_VOLUME_CORRUPTION, 0LL, v28 + 1, (PEVENT_DATA_DESCRIPTOR)&Buffer);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v37[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v9 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  return (unsigned int)v27;
}
