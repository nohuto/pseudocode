/*
 * XREFs of ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180186688
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x1801739F4 (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 *     ?_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180194550 (-_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180508AB8 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     ?CreateInstance@?$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z @ 0x1801867DC (-CreateInstance@-$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180186B20 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CCscPropHelper::Query(
        CCscPropHelper *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v4; // ebx
  int v9; // edi
  int v10; // esi
  int v11; // eax
  void *lpMem; // [rsp+20h] [rbp-49h] BYREF
  void **v14; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+38h] [rbp-31h]
  int v16; // [rsp+3Ch] [rbp-2Dh]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-29h]
  __int64 v18; // [rsp+48h] [rbp-21h]
  _BYTE v19[20]; // [rsp+50h] [rbp-19h]
  int v20; // [rsp+64h] [rbp-5h]
  __int64 v21; // [rsp+6Ch] [rbp+3h]
  int v22; // [rsp+74h] [rbp+Bh]

  v4 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v4 = CComTaskThread<CCscComTaskContext>::CreateInstance(this, &lpMem);
    if ( v4 >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)lpMem, 0LL) )
        CComTaskThread<CCscComTaskContext>::Release(lpMem);
    }
  }
  if ( v4 >= 0 )
  {
    v14 = &CQueryCscPropertyInfoTask::`vftable';
    *(__m128i *)v19 = _mm_load_si128((const __m128i *)&_xmm);
    v9 = 1;
    v22 = 1;
    v10 = 0;
    v17 = a2;
    v15 = 0;
    v16 = 0;
    v18 = 0LL;
    v20 = 0;
    v21 = 0LL;
    *(_QWORD *)&v19[12] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v19, 12)) & (unsigned int)-(a3 != 0LL);
    v11 = CComTaskThread<CCscComTaskContext>::DoTask(*((_QWORD *)this + 4), &v14);
    v4 = v11;
    if ( v11 >= 0 )
    {
      if ( a3 )
      {
        v4 = v15;
        if ( v15 >= 0 )
        {
          if ( (unsigned int)(*(_DWORD *)&v19[4] - 2) <= 2 )
          {
            v9 = 0;
          }
          else if ( *(_DWORD *)&v19[4] == 1 )
          {
            switch ( *(_DWORD *)&v19[8] )
            {
              case 2:
                if ( (_DWORD)v21 && HIDWORD(v21) )
                  v9 = 3;
                else
                  v9 = 2;
                break;
              case 3:
                v9 = ((_DWORD)v21 != 0) + 2;
                break;
              case 4:
                v9 = 4;
                break;
              case 5:
                v9 = 5;
                break;
              case 6:
                v9 = 6;
                break;
            }
          }
        }
      }
      if ( a4 )
      {
        v4 = v15;
        if ( v15 < 0 )
          return (unsigned int)v4;
        if ( !*(_DWORD *)v19 && !*(_DWORD *)&v19[16] )
        {
          if ( v20 )
          {
            v10 = 1;
          }
          else if ( !(_DWORD)v18 )
          {
            v10 = (HIDWORD(v18) != 0) + 1;
          }
        }
      }
    }
    else if ( (unsigned int)(v11 + 2147024894) <= 1 )
    {
      v4 = -2147024846;
      if ( !v22 )
        return (unsigned int)v4;
      v9 = 0;
      v4 = 0;
    }
    else if ( v11 == -2147020546 )
    {
      v4 = 0;
LABEL_40:
      if ( a3 )
        *a3 = v9;
      if ( a4 )
        *a4 = v10;
      return (unsigned int)v4;
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
    goto LABEL_40;
  }
  return (unsigned int)v4;
}
