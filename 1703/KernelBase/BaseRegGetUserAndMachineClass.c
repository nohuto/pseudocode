/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x18007BF14
 * Callers:
 *     LocalBaseRegQueryInfoKey @ 0x18003CCA0 (LocalBaseRegQueryInfoKey.c)
 *     LocalBaseRegSetValue @ 0x1800425D4 (LocalBaseRegSetValue.c)
 *     ValStateInitialize @ 0x18007AC4C (ValStateInitialize.c)
 *     EnumStateInit @ 0x18007B438 (EnumStateInit.c)
 *     BaseRegNotifyClassKey @ 0x18007C044 (BaseRegNotifyClassKey.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18007DCB0 (RegGetKeySecurity.c)
 *     LocalBaseRegDeleteValue @ 0x18007E408 (LocalBaseRegDeleteValue.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18003A0E0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18003C980 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18007B01C (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int64 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 *v10; // rcx
  char v11; // al
  __int64 result; // rax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h]
  _BYTE *v15; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = a5;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  memset_0(v17, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v10 = a1;
  }
  else
  {
    LODWORD(v13) = v13 & 0xFFFFFFDF;
    v15 = v17;
    HIDWORD(v14) = 394;
    result = BaseRegGetKeySemantics(a2, &Source, (__int64)&v13);
    if ( (int)result < 0 )
      return result;
    v10 = &v13;
  }
  v11 = 2;
  if ( (*(_BYTE *)v10 & 2) != 0 )
  {
    *a4 = a2;
  }
  else
  {
    *a5 = a2;
    v11 = 1;
    v5 = a4;
  }
  BaseRegOpenClassKeyFromLocation((__int64)v10, a2, &Source, a3 & 0x1000300 | 0x2000000, v11, 0, v5, 0LL);
  if ( !a1 )
    BaseRegReleaseKeySemantics((__int64)&v13);
  return 0LL;
}
