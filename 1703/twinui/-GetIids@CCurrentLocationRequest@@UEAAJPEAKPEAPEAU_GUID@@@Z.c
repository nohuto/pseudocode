/*
 * XREFs of ?GetIids@CCurrentLocationRequest@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803909F0
 * Callers:
 *     ?GetIids@CCurrentLocationRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801351B0 (-GetIids@CCurrentLocationRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCurrentLocationRequest::GetIids(
        CCurrentLocationRequest *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_ad0d8c06_cacf_4759_83a9_381bf8ad1570;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
