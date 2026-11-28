/*
 * XREFs of ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1804FC6DC
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032F240 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x180428CAC (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 *     ?_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428D90 (-_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180537E94 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18021FCBC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180240CF8 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x180430FF0 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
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
  void **v13; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+28h] [rbp-48h]
  int v15; // [rsp+2Ch] [rbp-44h]
  const unsigned __int16 *v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  _BYTE v18[20]; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+54h] [rbp-1Ch]
  __int64 v20; // [rsp+5Ch] [rbp-14h]
  int v21; // [rsp+64h] [rbp-Ch]
  void *lpMem; // [rsp+A0h] [rbp+30h] BYREF

  v4 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v4 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)this, &lpMem);
    if ( v4 >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)lpMem, 0LL) )
        CComTaskThread<CCscUiComTaskContext>::Release((char *)lpMem);
    }
  }
  if ( v4 >= 0 )
  {
    v13 = &CQueryCscPropertyInfoTask::`vftable';
    *(__m128i *)v18 = _mm_load_si128((const __m128i *)&_xmm);
    v9 = 1;
    v21 = 1;
    v10 = 0;
    v16 = a2;
    v14 = 0;
    v15 = 0;
    v17 = 0LL;
    v19 = 0;
    v20 = 0LL;
    *(_QWORD *)&v18[12] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v18, 12)) & (unsigned int)-(a3 != 0LL);
    v11 = CComTaskThread<CCscComTaskContext>::DoTask(*((_QWORD *)this + 4), (__int64)&v13);
    v4 = v11;
    if ( v11 < 0 )
    {
      if ( (unsigned int)(v11 + 2147024894) <= 1 )
      {
        v4 = -2147024846;
        if ( !v21 )
          return (unsigned int)v4;
        v9 = 0;
        v4 = 0;
      }
      else if ( v11 == -2147020546 )
      {
        v4 = 0;
LABEL_39:
        if ( a3 )
          *a3 = v9;
        if ( a4 )
          *a4 = v10;
        return (unsigned int)v4;
      }
    }
    else
    {
      if ( a3 )
      {
        v4 = v14;
        if ( v14 >= 0 )
        {
          if ( (unsigned int)(*(_DWORD *)&v18[4] - 2) <= 2 )
          {
            v9 = 0;
          }
          else if ( *(_DWORD *)&v18[4] == 1 )
          {
            switch ( *(_DWORD *)&v18[8] )
            {
              case 2:
                if ( (_DWORD)v20 && HIDWORD(v20) )
                  v9 = 3;
                else
                  v9 = 2;
                break;
              case 3:
                v9 = ((_DWORD)v20 != 0) + 2;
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
        v4 = v14;
        if ( v14 < 0 )
          return (unsigned int)v4;
        if ( !*(_DWORD *)v18 && !*(_DWORD *)&v18[16] )
        {
          if ( v19 )
          {
            v10 = 1;
          }
          else if ( !(_DWORD)v17 )
          {
            v10 = (HIDWORD(v17) != 0) + 1;
          }
        }
      }
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
    goto LABEL_39;
  }
  return (unsigned int)v4;
}
