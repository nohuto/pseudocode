/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00BF5F4
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C00CE5C0 (NtfsQueryNameInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011C614 (NtfsBuildNormalizedName2.c)
 *     NtfsAddLcnMatchToList @ 0x1C01AFFF0 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01B0330 (NtfsAddLinkInformationToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendNameToParent @ 0x1C004141C (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsBuildExtendName @ 0x1C010BCAC (NtfsBuildExtendName.c)
 */

__int64 __fastcall NtfsBuildNormalizedNameWithSystemSpecialCases(
        __int64 a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        _BYTE *a4,
        char a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v9; // rdi
  unsigned int v11; // esi
  __int64 Scb; // r14
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _UNICODE_STRING v19; // xmm0
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  const UNICODE_STRING *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx

  v6 = 0LL;
  v9 = a2;
  v11 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    Scb = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 168);
    Scb = a2;
  }
  *a4 = 0;
  RtlInitUnicodeString(a3, 0LL);
  v13 = *(unsigned int *)(v9 + 8);
  if ( (unsigned int)v13 <= 0xB )
  {
    v19 = (_UNICODE_STRING)*((_OWORD *)&NtfsSystemFiles + v13);
LABEL_16:
    *a3 = v19;
    return v11;
  }
  v14 = *(_DWORD *)(v9 + 4);
  if ( (v14 & 0x100) != 0 )
  {
    v20 = *(_QWORD **)(v9 + 88);
    v21 = v20[5];
    if ( v21 && v9 == *(_QWORD *)(v21 + 168) || (v14 & 0x8000) != 0 )
    {
      v23 = (const UNICODE_STRING *)&NtfsUsnJrnlName;
    }
    else
    {
      v22 = v20[17];
      if ( v22 && v9 == *(_QWORD *)(v22 + 168) )
      {
        v23 = &NtfsQuotaName;
      }
      else
      {
        v24 = v20[20];
        if ( v24 && v9 == *(_QWORD *)(v24 + 168) )
        {
          v23 = (const UNICODE_STRING *)&NtfsObjectIdName;
        }
        else
        {
          v25 = v20[19];
          if ( v25 && v9 == *(_QWORD *)(v25 + 168) )
          {
            v23 = (const UNICODE_STRING *)&NtfsReparsePointName;
          }
          else
          {
            v26 = v20[720];
            if ( v26 && v9 == *(_QWORD *)(v26 + 168)
              || (v27 = v20[21]) != 0 && v9 == *(_QWORD *)(v27 + 168)
              || (v28 = v20[22]) != 0 && v9 == *(_QWORD *)(v28 + 168) )
            {
              v23 = (const UNICODE_STRING *)&NtfsRepairName;
            }
            else
            {
              v29 = v20[24];
              if ( !v29 || v9 != *(_QWORD *)(v29 + 168) )
              {
                v11 = -1073741437;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2237081LL);
LABEL_23:
                if ( (v11 & 0x80000000) != 0 )
                  return v11;
                goto LABEL_13;
              }
              v23 = (const UNICODE_STRING *)&NtfsDeletedName;
            }
          }
        }
      }
    }
    v11 = NtfsBuildExtendName(a3, v23);
    goto LABEL_23;
  }
  if ( *(int *)(v9 + 160) >= 0 )
  {
    v15 = *(_QWORD *)(v9 + 288);
    if ( v15
      && _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 132), 4, 4) == 2
      && (v16 = *(_QWORD **)(v9 + 288), (v17 = v16[35]) != 0)
      && v9 == *(_QWORD *)(v17 + 168) )
    {
      v30 = v16[2];
      if ( v16 == *(_QWORD **)(v30 + 6368) )
        v31 = *(_QWORD *)(v30 + 6360);
      else
        v31 = v16[12];
      NtfsAppendNameToParent((unsigned __int16 *)(v31 + 632), &a3->Length, &NtfsTopsName);
    }
    else
    {
      if ( a5 )
        v6 = *(_QWORD *)(a1 + 360);
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v9, 0LL, a5, v6, a6, a3);
    }
    goto LABEL_13;
  }
  if ( !Scb || *(_DWORD *)(Scb + 240) != 160 || *(_DWORD *)(Scb + 656) != 48 )
    Scb = NtfsCreateScb(a1, v9, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
  if ( Scb && *(_WORD *)(Scb + 632) )
  {
    v19 = *(_UNICODE_STRING *)(Scb + 632);
    goto LABEL_16;
  }
  NtfsBuildNormalizedNameWithTxfIsolation(a1, v9, 0LL, 0, 0LL, 0LL, a3);
LABEL_13:
  *a4 = 1;
  return v11;
}
