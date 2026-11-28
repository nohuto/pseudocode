/*
 * XREFs of EQoSInitializeProxy @ 0x1C020D300
 * Callers:
 *     EQoSStartModules @ 0x1C020D288 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 EQoSInitializeProxy()
{
  __int64 result; // rax
  _OWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+50h] [rbp+8h] BYREF

  EQoSpNmrRegistrationLock = 0LL;
  ExInitializeRundownProtection(&EQoSpRundownProtection);
  memset(v1, 0, sizeof(v1));
  v2 = 0LL;
  LODWORD(v1[0]) = 65540;
  WORD2(v1[0]) = 1;
  *((_QWORD *)&v1[0] + 1) = &EQoSpCallbackTable;
  v1[1] = 0LL;
  result = ExRegisterExtension(&v2, 0x10000LL, v1);
  if ( (int)result >= 0 )
  {
    result = v2;
    EQoSpExtensionRegistration = v2;
  }
  return result;
}
