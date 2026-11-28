/*
 * XREFs of ?GetIids@CSharePickerExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18026C980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePickerExperienceManager::GetIids(
        CSharePickerExperienceManager *this,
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
    *v6 = GUID_067407f4_e024_432d_8db2_446eb8bfc91d;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb;
    v6[3] = GUID_727f9e97_76ee_497b_a942_b6371328485c;
    v6[4] = GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
