/*
 * XREFs of ?GetIids@ApplicationDefaultCategoriesImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180272500
 * Callers:
 *     ?GetIids@ApplicationDefaultCategoriesImpl@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801158D0 (-GetIids@ApplicationDefaultCategoriesImpl@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::GetIids(
        ApplicationDefaultCategoriesImpl *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_a4877229_1b50_4c6b_b916_8eae18584671;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
