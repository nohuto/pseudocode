/*
 * XREFs of ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x18031FD10
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x18031FAE8 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x180413178 (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x18029AFA8 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasSpecialScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  DWORD v5; // r15d
  unsigned int *v6; // r12
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // r8
  _WORD *pData; // rcx
  __int64 v14; // r15
  _DWORD *v15; // rdi
  char v16; // bp
  int v17; // r12d
  DWORD v19; // [rsp+30h] [rbp-C8h]
  unsigned int v20; // [rsp+34h] [rbp-C4h]
  HRESULT v21; // [rsp+38h] [rbp-C0h]
  struct _GUID v22; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int *v23; // [rsp+50h] [rbp-A8h]
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+60h] [rbp-98h] BYREF

  v5 = 0;
  v23 = a4;
  v6 = a4;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v20 = 0;
  v10 = 0;
  v22 = (struct _GUID)xmmword_18061CBC8;
  v11 = CElsServiceInstance::Initialize(this, &v22);
  if ( v11 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v12 = -1LL;
    pBag.Size = 64LL;
    do
      ++v12;
    while ( a2[v12] );
    v21 = MappingRecognizeText(*this, a2, v12, 0, 0LL, &pBag);
    v11 = v21;
    if ( v21 >= 0 )
    {
      v19 = 0;
      if ( pBag.dwRangesCount )
      {
        do
        {
          *(_QWORD *)&v22.Data1 = 9LL * v5;
          pData = pBag.prgResultRanges[v5].pData;
          if ( pData && *pData )
          {
            v14 = *(_QWORD *)&v22.Data1;
            v15 = &unk_1805B42F8;
            v16 = 0;
            v17 = 0;
            do
            {
              if ( (unsigned __int64)v17 >= 0x22 )
                break;
              if ( CompareStringOrdinal(
                     *((LPCWCH *)&pBag.prgResultRanges->pData + v14),
                     -1,
                     *((LPCWCH *)v15 - 1),
                     -1,
                     1) == 2 )
              {
                if ( (*v15 & *(_DWORD *)a3) == 0 )
                {
                  ++v10;
                  *(_DWORD *)a3 |= *v15;
                  if ( v15[2] )
                  {
                    v20 = v15[2];
                    if ( *((_BYTE *)v15 + 4) )
                    {
                      if ( a5 && !*a5 )
                        *a5 = v15[2];
                    }
                  }
                }
                v16 = 1;
              }
              ++v17;
              v15 += 6;
            }
            while ( !v16 );
            v5 = v19;
            if ( !v16 && (*(_DWORD *)a3 & 0x2000000) == 0 )
            {
              *(_DWORD *)a3 |= 0x2000000u;
              ++v10;
            }
          }
          v19 = ++v5;
        }
        while ( v5 < pBag.dwRangesCount );
        v11 = v21;
        v6 = v23;
      }
      if ( v6 && v10 == 1 )
        *v6 = v20;
      if ( !*(_DWORD *)a3 )
        v11 = 1;
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v11;
}
