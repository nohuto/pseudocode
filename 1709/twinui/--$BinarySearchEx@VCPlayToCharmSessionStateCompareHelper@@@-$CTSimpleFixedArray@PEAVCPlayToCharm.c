/*
 * XREFs of ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x1803C5A3C
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803C9C7C (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x1803C6E60 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper>::BinarySearchEx<CPlayToCharmSessionStateCompareHelper>(
        CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper> *this,
        const CPlayToCharmSessionStateCompareHelper *t,
        const CPlayToCharmSessionState **piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 celem; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  celem = this->_celem;
  v8 = -2147319765;
  if ( !celem )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = celem - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CPlayToCharmSessionStateCompareHelper::Compare(
            (CPlayToCharmSessionStateCompareHelper *)this,
            this->_parray[v11],
            *piElem);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( CPlayToCharmSessionStateCompareHelper::Compare(
           (CPlayToCharmSessionStateCompareHelper *)this,
           this->_parray[v11 - 1],
           *piElem) )
    {
      break;
    }
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
