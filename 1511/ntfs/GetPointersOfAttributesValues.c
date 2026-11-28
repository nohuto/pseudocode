/*
 * XREFs of GetPointersOfAttributesValues @ 0x1C0016F28
 * Callers:
 *     GetEnterpriseContext @ 0x1C0016D4C (GetEnterpriseContext.c)
 *     GetEnterpriseId @ 0x1C0016E40 (GetEnterpriseId.c)
 * Callees:
 *     <none>
 */

void __fastcall GetPointersOfAttributesValues(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, _QWORD *a5)
{
  unsigned int i; // r12d
  __int64 v10; // rdi

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 || a4 || a5 || a2 )
  {
    if ( a1 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v10 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v10 + 40LL * i + 24) && *(_QWORD *)(v10 + 40LL * i + 32) )
        {
          if ( !a3
            || RtlCompareUnicodeStrings(
                 *(PCWCH *)(v10 + 40LL * i + 8),
                 (unsigned __int64)*(unsigned __int16 *)(v10 + 40LL * i) >> 1,
                 L"EDP://PolicyFlags",
                 0x11uLL,
                 0) )
          {
            if ( !a2
              || RtlCompareUnicodeStrings(
                   *(PCWCH *)(v10 + 40LL * i + 8),
                   (unsigned __int64)*(unsigned __int16 *)(v10 + 40LL * i) >> 1,
                   L"EDP://EvaluationFlags",
                   0x15uLL,
                   0) )
            {
              if ( (a4 || a5)
                && !RtlCompareUnicodeStrings(
                      *(PCWCH *)(v10 + 40LL * i + 8),
                      (unsigned __int64)*(unsigned __int16 *)(v10 + 40LL * i) >> 1,
                      L"EDP://EnterpriseIds",
                      0x13uLL,
                      0) )
              {
                if ( a4 )
                  *a4 = *(_DWORD *)(v10 + 40LL * i + 24);
                if ( a5 )
                  *a5 = *(_QWORD *)(v10 + 40LL * i + 32);
              }
            }
            else
            {
              *a2 = *(_QWORD *)(v10 + 40LL * i + 32);
            }
          }
          else
          {
            *a3 = *(_QWORD *)(v10 + 40LL * i + 32);
          }
        }
      }
    }
  }
}
