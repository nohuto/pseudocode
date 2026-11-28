/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x18002AD5C
 * Callers:
 *     EnumStateInit @ 0x180059EA8 (EnumStateInit.c)
 *     RegSetKeySecurity @ 0x18005F4A0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18005F710 (RegGetKeySecurity.c)
 *     BaseRegNotifyClassKey @ 0x18006268C (BaseRegNotifyClassKey.c)
 *     ValStateInitialize @ 0x18006EA08 (ValStateInitialize.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800CB620 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800CBB30 (BaseRegQueryValueInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800CC9B0 (BaseRegDeleteValueInternal.c)
 *     BaseRegSetValueInternal @ 0x1800CD91C (BaseRegSetValueInternal.c)
 * Callees:
 *     BaseRegReleaseKeySemantics @ 0x18002AF98 (BaseRegReleaseKeySemantics.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002C4B0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18002E460 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(int *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // rsi
  __int64 result; // rax
  int *v11; // rcx
  int v12; // eax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+44h] [rbp-BCh]
  _BYTE v15[12]; // [rsp+4Ch] [rbp-B4h] BYREF
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (__int64)a5;
  v14 = 0LL;
  v13 = 0;
  memset(v15, 0, sizeof(v15));
  Source.Length = 0;
  *(_QWORD *)&Source.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
  HIWORD(Source.Buffer) = 0;
  memset_0(v17, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v11 = a1;
  }
  else
  {
    *(_DWORD *)v15 = 394;
    *(_QWORD *)&v15[4] = v17;
    v13 = 0;
    result = BaseRegGetKeySemantics(a2, &Source);
    if ( (int)result < 0 )
      return result;
    v11 = &v13;
  }
  v12 = 2;
  if ( (*(_BYTE *)v11 & 2) != 0 )
  {
    *a4 = a2;
  }
  else
  {
    *a5 = a2;
    v12 = 1;
    v5 = (__int64)a4;
  }
  BaseRegOpenClassKeyFromLocation(
    (_DWORD)v11,
    (_DWORD)a2,
    (unsigned int)&Source,
    a3 & 0x1000300 | 0x2000000,
    v12,
    0,
    v5,
    0LL);
  if ( !a1 )
    BaseRegReleaseKeySemantics(&v13);
  return 0LL;
}
