/*
 * XREFs of QueryFlags @ 0x1C0016FBC
 * Callers:
 *     GetEnterpriseContext @ 0x1C0016D4C (GetEnterpriseContext.c)
 *     GetEnterpriseId @ 0x1C0016E40 (GetEnterpriseId.c)
 * Callees:
 *     QueryAttributes @ 0x1C001709C (QueryAttributes.c)
 */

__int64 __fastcall QueryFlags(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  int v5; // eax
  _QWORD *v6; // rsi
  unsigned int v7; // r13d
  _QWORD *v8; // r14
  unsigned __int64 v9; // rdi
  unsigned int v11; // r12d
  __int64 v12; // rbp
  PVOID P; // [rsp+78h] [rbp+10h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp+18h] BYREF

  P = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  v5 = QueryAttributes(a1, v4, &P);
  v6 = P;
  v7 = v5;
  if ( v5 < 0 )
    goto LABEL_10;
  v8 = (_QWORD *)((unsigned __int64)&v14 & -(__int64)((v4 & 1) != 0));
  v9 = (unsigned __int64)&P & -(__int64)((v4 & 8) != 0);
  if ( v8 )
  {
    *v8 = 0LL;
    v3 = v14;
LABEL_6:
    if ( v6 )
    {
      v11 = 0;
      if ( *((_DWORD *)v6 + 1) )
      {
        do
        {
          v12 = v6[1];
          if ( *(_DWORD *)(v12 + 40LL * v11 + 24) && *(_QWORD *)(v12 + 40LL * v11 + 32) )
          {
            if ( !v8
              || RtlCompareUnicodeStrings(
                   *(PCWCH *)(v12 + 40LL * v11 + 8),
                   (unsigned __int64)*(unsigned __int16 *)(v12 + 40LL * v11) >> 1,
                   L"EDP://PolicyFlags",
                   0x11uLL,
                   0) )
            {
              if ( v9 )
                RtlCompareUnicodeStrings(
                  *(PCWCH *)(v12 + 40LL * v11 + 8),
                  (unsigned __int64)*(unsigned __int16 *)(v12 + 40LL * v11) >> 1,
                  L"EDP://EvaluationFlags",
                  0x15uLL,
                  0);
            }
            else
            {
              *v8 = *(_QWORD *)(v12 + 40LL * v11 + 32);
            }
          }
          ++v11;
        }
        while ( v11 < *((_DWORD *)v6 + 1) );
        v3 = v14;
      }
    }
    goto LABEL_7;
  }
  if ( v9 )
    goto LABEL_6;
LABEL_7:
  if ( a2 && v3 )
    *a2 = *v3;
LABEL_10:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v7;
}
