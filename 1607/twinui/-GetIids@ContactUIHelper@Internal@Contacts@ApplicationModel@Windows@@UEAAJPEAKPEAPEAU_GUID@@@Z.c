/*
 * XREFs of ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18032DFB0
 * Callers:
 *     ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DF630 (-GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetIids(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_9d117221_55ec_414f_8253_2d8e18d9c08c;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_c90f3112_643f_4ab0_ae2d_24c0c2d8db8c;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
