/*
 * XREFs of ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180289B4C
 * Callers:
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18028A1F8 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18028E000 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     StrStrIW_0 @ 0x18001A6E8 (StrStrIW_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x18028A0B4 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasScript(
        PMAPPING_SERVICE_INFO *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  HRESULT v5; // ebx
  bool v6; // di
  __int64 v7; // r8
  DWORD v8; // esi
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-48h] BYREF

  v10 = xmmword_1803C4500;
  v5 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v10);
  v6 = 0;
  if ( v5 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v7 = -1LL;
    pBag.Size = 64LL;
    do
      ++v7;
    while ( a2[v7] );
    v5 = MappingRecognizeText(*this, a2, v7, 0, 0LL, &pBag);
    if ( v5 >= 0 )
    {
      v8 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v6 )
        {
          v6 = StrStrIW_0(L"Hang", (PCWSTR)pBag.prgResultRanges[v8++].pData) != 0LL;
          if ( v8 >= pBag.dwRangesCount )
          {
            if ( v6 )
              break;
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v5 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v5;
}
