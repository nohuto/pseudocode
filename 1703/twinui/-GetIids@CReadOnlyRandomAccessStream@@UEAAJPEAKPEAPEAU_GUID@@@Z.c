/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1804DF4B0
 * Callers:
 *     ?GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180139990 (-GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801399A0 (-GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CReadOnlyRandomAccessStream@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801399B0 (-GetIids@CReadOnlyRandomAccessStream@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::GetIids(
        CReadOnlyRandomAccessStream *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_905a0fe1_bc53_11df_8c49_001e4fc686da;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_905a0fe2_bc53_11df_8c49_001e4fc686da;
    v6[3] = GUID_905a0fe6_bc53_11df_8c49_001e4fc686da;
    v6[4] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
