/*
 * XREFs of ?s_EnumCallback@?$CStructHashTable@KK@@CAHPEBEI0IPEAX@Z @ 0x1802BC240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStructHashTable<unsigned long,unsigned long>::s_EnumCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*a5)(a1, a3, a5[1]);
}
