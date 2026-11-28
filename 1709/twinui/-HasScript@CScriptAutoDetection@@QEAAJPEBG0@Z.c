/*
 * XREFs of ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18034CE14
 * Callers:
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18034D554 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180352B9C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x18034D420 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasScript(
        CScriptAutoDetection *this,
        const wchar_t *pszText,
        const wchar_t *a3)
{
  HRESULT v5; // ebx
  bool v6; // di
  __int64 v7; // r8
  unsigned int v8; // esi
  _GUID v10; // [rsp+30h] [rbp-58h] BYREF
  _MAPPING_PROPERTY_BAG bag; // [rsp+40h] [rbp-48h] BYREF

  v10 = ELS_GUID_SCRIPT_DETECTION;
  v5 = CElsServiceInstance::Initialize(this, &v10);
  v6 = 0;
  if ( v5 >= 0 )
  {
    memset_0(&bag, 0, sizeof(bag));
    v7 = -1LL;
    bag.Size = 64LL;
    do
      ++v7;
    while ( pszText[v7] );
    v5 = MappingRecognizeText(this->_prgServices, pszText, v7, 0, 0LL, &bag);
    if ( v5 >= 0 )
    {
      v8 = 0;
      if ( bag.dwRangesCount )
      {
        while ( !v6 )
        {
          v6 = StrStrIW(L"Hang", (PCWSTR)bag.prgResultRanges[v8++].pData) != 0LL;
          if ( v8 >= bag.dwRangesCount )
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
      MappingFreePropertyBag(&bag);
    }
  }
  return (unsigned int)v5;
}
