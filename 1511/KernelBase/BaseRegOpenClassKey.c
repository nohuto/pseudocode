/*
 * XREFs of BaseRegOpenClassKey @ 0x1800C8800
 * Callers:
 *     LocalBaseRegOpenKey @ 0x180020280 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegDeleteKeyEx @ 0x180054BC0 (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegRestoreKey @ 0x1800C8CF0 (LocalBaseRegRestoreKey.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18001E3E0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x180055860 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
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
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+44h] [rbp-BCh]
  _DWORD v14[5]; // [rsp+4Ch] [rbp-B4h]
  char v15; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[399]; // [rsp+61h] [rbp-9Fh] BYREF

  v15 = 0;
  memset_0(v16, 0, 0x181uLL);
  v13 = 0LL;
  v14[0] = 386;
  *(_QWORD *)&v14[1] = &v15;
  v12 = 0;
  result = BaseRegGetKeySemantics(KeyHandle, Source, (__int64)&v12);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((__int64)&v12, KeyHandle, Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics((__int64)&v12);
    return v11;
  }
  return result;
}
