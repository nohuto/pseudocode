/*
 * XREFs of BaseRegOpenClassKey @ 0x1800EA170
 * Callers:
 *     LocalBaseRegDeleteKeyEx @ 0x18001F884 (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegOpenKey @ 0x18003FEC0 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegRestoreKey @ 0x1800EA72C (LocalBaseRegRestoreKey.c)
 * Callees:
 *     BaseRegReleaseKeySemantics @ 0x1800202FC (BaseRegReleaseKeySemantics.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18003E0F0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180040E00 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        _UNICODE_STRING *Source,
        char a3,
        int a4,
        HANDLE *a5,
        void *a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  _QWORD v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[400]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(v13, 0, 0x182uLL);
  v12[0] = 0LL;
  v12[1] = 0x18200000000LL;
  v12[2] = v13;
  result = BaseRegGetKeySemantics(KeyHandle, Source, (__int64)v12);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((__int64)v12, KeyHandle, Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics((__int64)v12);
    return v11;
  }
  return result;
}
