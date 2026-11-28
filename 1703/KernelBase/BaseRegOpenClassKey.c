/*
 * XREFs of BaseRegOpenClassKey @ 0x1800E079C
 * Callers:
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18007E5E0 (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegRestoreKey @ 0x1800E0C5C (LocalBaseRegRestoreKey.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18003A0E0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18003C980 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18007B01C (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        _UNICODE_STRING *Source,
        char a3,
        int a4,
        _QWORD *a5,
        __int64 a6)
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
