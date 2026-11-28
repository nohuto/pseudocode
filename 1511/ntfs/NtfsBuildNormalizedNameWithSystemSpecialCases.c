/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C0092A60
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C00CD000 (NtfsQueryNameInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C018E974 (NtfsBuildNormalizedName2.c)
 *     NtfsAddLcnMatchToList @ 0x1C0197798 (NtfsAddLcnMatchToList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendNameToParent @ 0x1C003EF0C (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsBuildExtendName @ 0x1C0092EBC (NtfsBuildExtendName.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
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
  int v13; // r9d
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _UNICODE_STRING v20; // xmm0
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  const UNICODE_STRING *v26; // rdx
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
  v14 = *(unsigned int *)(v9 + 8);
  if ( (unsigned int)v14 <= 0xB )
  {
    v20 = (_UNICODE_STRING)*((_OWORD *)&NtfsSystemFiles + v14);
LABEL_16:
    *a3 = v20;
    return v11;
  }
  v15 = *(_DWORD *)(v9 + 4);
  if ( (v15 & 0x100) != 0 )
  {
    v21 = *(_QWORD **)(v9 + 88);
    v22 = v21[5];
    if ( v22 && v9 == *(_QWORD *)(v22 + 168) || (v15 & 0x8000) != 0 )
    {
      v26 = (const UNICODE_STRING *)&NtfsUsnJrnlName;
    }
    else
    {
      v23 = v21[17];
      if ( v23 && v9 == *(_QWORD *)(v23 + 168) )
      {
        v26 = (const UNICODE_STRING *)&NtfsQuotaName;
      }
      else
      {
        v24 = v21[20];
        if ( v24 && v9 == *(_QWORD *)(v24 + 168) )
        {
          v26 = (const UNICODE_STRING *)&NtfsObjectIdName;
        }
        else
        {
          v25 = v21[19];
          if ( v25 && v9 == *(_QWORD *)(v25 + 168) )
          {
            v26 = &NtfsReparsePointName;
          }
          else
          {
            v27 = v21[713];
            if ( !v27 || v9 != *(_QWORD *)(v27 + 168) )
            {
              v28 = v21[21];
              if ( !v28 || v9 != *(_QWORD *)(v28 + 168) )
              {
                v29 = v21[22];
                if ( !v29 || v9 != *(_QWORD *)(v29 + 168) )
                {
                  v11 = -1073741437;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2236599);
LABEL_27:
                  if ( (v11 & 0x80000000) != 0 )
                    return v11;
                  goto LABEL_13;
                }
              }
            }
            v26 = (const UNICODE_STRING *)&NtfsRepairName;
          }
        }
      }
    }
    v11 = NtfsBuildExtendName(a3, v26);
    goto LABEL_27;
  }
  if ( *(int *)(v9 + 160) >= 0 )
  {
    v16 = *(_QWORD *)(v9 + 280);
    if ( v16
      && _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2
      && (v17 = *(_QWORD **)(v9 + 280), (v18 = v17[35]) != 0)
      && v9 == *(_QWORD *)(v18 + 168) )
    {
      v30 = v17[2];
      if ( v17 == *(_QWORD **)(v30 + 6312) )
        v31 = *(_QWORD *)(v30 + 6304);
      else
        v31 = v17[12];
      NtfsAppendNameToParent((unsigned __int16 *)(v31 + 632), &a3->Length, &NtfsTopsName);
    }
    else
    {
      LOBYTE(v13) = a5;
      if ( a5 )
        v6 = *(_QWORD *)(a1 + 360);
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v9, 0, v13, v6, a6, (__int64)a3);
    }
    goto LABEL_13;
  }
  if ( !Scb || *(_DWORD *)(Scb + 240) != 160 || *(_DWORD *)(Scb + 656) != 48 )
    Scb = NtfsCreateScb(a1, v9, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
  if ( Scb && *(_WORD *)(Scb + 632) )
  {
    v20 = *(_UNICODE_STRING *)(Scb + 632);
    goto LABEL_16;
  }
  NtfsBuildNormalizedNameWithTxfIsolation(a1, v9, 0, 0, 0LL, 0LL, (__int64)a3);
LABEL_13:
  *a4 = 1;
  return v11;
}
