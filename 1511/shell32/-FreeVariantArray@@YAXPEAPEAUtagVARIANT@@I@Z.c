/*
 * XREFs of ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x18029AD30
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18029B214 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18029B700 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18029BB5C (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeVariantArray(HLOCAL *a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi

  if ( *a1 )
  {
    if ( a2 )
    {
      v3 = 0LL;
      v4 = a2;
      do
      {
        VariantClear((VARIANTARG *)((char *)*a1 + v3));
        v3 += 24LL;
        --v4;
      }
      while ( v4 );
    }
    LocalFree(*a1);
    *a1 = 0LL;
  }
}
