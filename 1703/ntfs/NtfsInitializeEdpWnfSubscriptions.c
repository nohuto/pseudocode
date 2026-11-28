/*
 * XREFs of NtfsInitializeEdpWnfSubscriptions @ 0x1C013D5F0
 * Callers:
 *     NtfsLoadAddOns @ 0x1C013D5D0 (NtfsLoadAddOns.c)
 * Callees:
 *     <none>
 */

__int64 NtfsInitializeEdpWnfSubscriptions()
{
  ExSubscribeWnfStateChange(
    &xmmword_1C007F2C0,
    &WNF_EFS_SOFTWARE_HIVE_AVAILABLE,
    1LL,
    0LL,
    NtfsEdpPolicyChangedWnfCallback,
    0LL);
  ExSubscribeWnfStateChange(&qword_1C007F2D0, &WNF_EDP_DPL_KEYS_DROPPING, 1LL, 0LL, NtfsEdpKeysStateWnfCallback, 0LL);
  return ExSubscribeWnfStateChange(
           &qword_1C007F2D8,
           &WNF_EDP_DPL_KEYS_STATE,
           1LL,
           0LL,
           NtfsEdpKeysStateWnfCallback,
           0LL);
}
