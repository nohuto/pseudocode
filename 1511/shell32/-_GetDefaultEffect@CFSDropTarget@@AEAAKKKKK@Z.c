/*
 * XREFs of ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x18044AE9C
 * Callers:
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A5E0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A750 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A820 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A8D0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A9E0 (-_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044AB60 (-_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180448370 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 */

__int64 __fastcall CFSDropTarget::_GetDefaultEffect(CFSDropTarget *this, char a2, int a3, int a4, unsigned int a5)
{
  int v5; // edx
  __int64 v9; // rcx
  int v11; // eax

  v5 = a2 & 0x2C;
  switch ( v5 )
  {
    case 4:
      goto LABEL_13;
    case 8:
LABEL_10:
      a5 = 1;
      return a3 & a5;
    case 12:
    case 32:
LABEL_12:
      a5 = 4;
      return a3 & a5;
  }
  v9 = *((_QWORD *)this + 8);
  if ( v9 )
  {
    v11 = a4 & DataObj_GetDWORD(v9, (unsigned __int16)word_180707A3C, 0LL);
    if ( v11 || (v11 = a4 & EffectFromFileType(*((struct IDataObject **)this + 8))) != 0 )
    {
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) != 0 )
          goto LABEL_10;
        if ( (v11 & 4) == 0 )
          return a3 & a5;
        goto LABEL_12;
      }
LABEL_13:
      a5 = 2;
    }
  }
  return a3 & a5;
}
