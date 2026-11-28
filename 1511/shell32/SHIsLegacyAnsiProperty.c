/*
 * XREFs of SHIsLegacyAnsiProperty @ 0x1804EBBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHIsLegacyAnsiProperty(_QWORD *a1, int a2, __int16 *a3)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  unsigned int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rax
  _DWORD *i; // rdx
  __int64 v11; // rdx
  __int16 v12; // ax
  __int64 v13; // rax
  __int16 v14; // ax

  v4 = *a1 - *(_QWORD *)&FMTID_SummaryInformation.Data1;
  if ( *a1 == *(_QWORD *)&FMTID_SummaryInformation.Data1 )
    v4 = a1[1] - *(_QWORD *)FMTID_SummaryInformation.Data4;
  if ( v4 )
  {
    v7 = *a1 - *(_QWORD *)&FMTID_DocSummaryInformation.Data1;
    if ( *a1 == *(_QWORD *)&FMTID_DocSummaryInformation.Data1 )
      v7 = a1[1] - *(_QWORD *)FMTID_DocSummaryInformation.Data4;
    if ( v7 )
    {
      v13 = *a1 - *(_QWORD *)&FMTID_UserDefinedProperties.Data1;
      if ( *a1 == *(_QWORD *)&FMTID_UserDefinedProperties.Data1 )
        v13 = a1[1] - *(_QWORD *)FMTID_UserDefinedProperties.Data4;
      if ( !v13 && a3 )
      {
        v14 = *a3;
        if ( (*a3 & 0x1E) != 0 )
        {
          v12 = v14 | 0x1F;
          goto LABEL_22;
        }
        if ( (v14 & 0x1F) != 0 )
        {
          v12 = v14 & 0xFFE0 | 0x1E;
          goto LABEL_22;
        }
      }
      return 0LL;
    }
    v5 = &unk_1806A1CF0;
    v6 = 5;
  }
  else
  {
    v5 = &unk_1806A1D20;
    v6 = 9;
  }
  v8 = 0LL;
  for ( i = v5; a2 != *i; i += 2 )
  {
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= v6 )
      return 0LL;
  }
  if ( !a3 )
    return 1LL;
  v11 = (unsigned int)v8;
  v12 = HIWORD(v5[2 * v8 + 1]);
  if ( *a3 == v12 )
    v12 = v5[2 * v11 + 1];
LABEL_22:
  *a3 = v12;
  return 1LL;
}
