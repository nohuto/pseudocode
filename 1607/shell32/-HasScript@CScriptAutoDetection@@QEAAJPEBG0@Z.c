/*
 * XREFs of ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18029ABB4
 * Callers:
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18029B168 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18029F77C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x180553860 (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 *     ?_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z @ 0x18056D26C (-_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x18029AFA8 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v6; // ebx
  bool v7; // di
  __int64 v8; // r8
  DWORD v9; // esi
  struct _GUID v11; // [rsp+30h] [rbp-88h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-78h] BYREF

  v11 = (struct _GUID)xmmword_18061CBC8;
  v6 = CElsServiceInstance::Initialize(this, &v11);
  v7 = 0;
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v8 = -1LL;
    pBag.Size = 64LL;
    do
      ++v8;
    while ( a2[v8] );
    v6 = MappingRecognizeText(*this, a2, v8, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      v9 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v7 )
        {
          v7 = StrStrIW(a3, (PCWSTR)pBag.prgResultRanges[v9++].pData) != 0LL;
          if ( v9 >= pBag.dwRangesCount )
          {
            if ( v7 )
              break;
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v6 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
