/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x180056520
 * Callers:
 *     LocalBaseRegQueryInfoKey @ 0x180020E80 (LocalBaseRegQueryInfoKey.c)
 *     RegGetKeySecurity @ 0x180021DD0 (RegGetKeySecurity.c)
 *     LocalBaseRegSetValue @ 0x180022558 (LocalBaseRegSetValue.c)
 *     RegSetKeySecurity @ 0x180022DF0 (RegSetKeySecurity.c)
 *     LocalBaseRegDeleteValue @ 0x180054F30 (LocalBaseRegDeleteValue.c)
 *     BaseRegNotifyClassKey @ 0x18005516C (BaseRegNotifyClassKey.c)
 *     ValStateInitialize @ 0x1800554F4 (ValStateInitialize.c)
 *     EnumStateInit @ 0x180055A40 (EnumStateInit.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18001E3E0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x180055860 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(int *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int *v10; // rcx
  char v11; // al
  __int64 result; // rax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+44h] [rbp-BCh]
  _BYTE v15[12]; // [rsp+4Ch] [rbp-B4h] BYREF
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  char v17; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[399]; // [rsp+71h] [rbp-8Fh] BYREF

  v5 = a5;
  v14 = 0LL;
  v13 = 0;
  memset(v15, 0, sizeof(v15));
  Source.Length = 0;
  *(_QWORD *)&Source.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
  HIWORD(Source.Buffer) = 0;
  v17 = 0;
  memset_0(v18, 0, 0x189uLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v10 = a1;
  }
  else
  {
    *(_DWORD *)v15 = 394;
    *(_QWORD *)&v15[4] = &v17;
    v13 = 0;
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
