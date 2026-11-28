/*
 * XREFs of ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x18007E424
 * Callers:
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x180047178 (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall GetRegValue(const wchar_t *subkey, const wchar_t *def, unsigned int value, unsigned int *key)
{
  if ( SHRegGetDWORD((HKEY__ *)0xFFFFFFFF80000002LL, c_szRegScalingKey, def, key) < 0 )
    *key = value;
}
