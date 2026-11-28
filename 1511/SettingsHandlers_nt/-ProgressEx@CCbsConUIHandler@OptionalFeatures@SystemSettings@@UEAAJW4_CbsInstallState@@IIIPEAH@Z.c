/*
 * XREFs of ?ProgressEx@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJW4_CbsInstallState@@IIIPEAH@Z @ 0x1801C5AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsConUIHandler::ProgressEx(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(
           a1,
           a2,
           a3,
           a4,
           a6);
}
