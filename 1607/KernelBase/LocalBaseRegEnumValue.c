/*
 * XREFs of LocalBaseRegEnumValue @ 0x18002C2A0
 * Callers:
 *     RegEnumValueW @ 0x18002BD90 (RegEnumValueW.c)
 *     RegEnumValueA @ 0x18005E5E0 (RegEnumValueA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LocalBaseRegEnumValue(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  return BaseRegEnumValueOld(a1, a5, a6, a7);
}
