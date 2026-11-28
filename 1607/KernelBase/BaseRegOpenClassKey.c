/*
 * XREFs of BaseRegOpenClassKey @ 0x18002AEA8
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x1800CC758 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800CCE2C (BaseRegDeleteKeyExInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800CD590 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     BaseRegReleaseKeySemantics @ 0x18002AF98 (BaseRegReleaseKeySemantics.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002C4B0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18002E460 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING Source,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+44h] [rbp-BCh]
  _DWORD v14[5]; // [rsp+4Ch] [rbp-B4h]
  _BYTE v15[400]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(v15, 0, 0x182uLL);
  v13 = 0LL;
  v14[0] = 386;
  *(_QWORD *)&v14[1] = v15;
  v12 = 0;
  result = BaseRegGetKeySemantics(KeyHandle, Source);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((unsigned int)&v12, (_DWORD)KeyHandle, (_DWORD)Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics(&v12);
    return v11;
  }
  return result;
}
