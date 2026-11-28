/*
 * XREFs of ?GetIids@CBrokeredAppointmentsManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18018AB90
 * Callers:
 *     ?GetIids@CBrokeredAppointmentsManager@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE810 (-GetIids@CBrokeredAppointmentsManager@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredAppointmentsManager::GetIids(
        CBrokeredAppointmentsManager *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_3a30fa01_5c40_499d_b33f_a43050f74fc4;
    *iidCount = 2;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
