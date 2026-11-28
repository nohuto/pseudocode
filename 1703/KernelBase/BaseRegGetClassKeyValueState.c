/*
 * XREFs of BaseRegGetClassKeyValueState @ 0x180077EF0
 * Callers:
 *     LocalBaseRegEnumValue @ 0x1800397B0 (LocalBaseRegEnumValue.c)
 * Callees:
 *     ValStateRelease @ 0x180077E78 (ValStateRelease.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x180077F4C (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateInitialize @ 0x18007AC4C (ValStateInitialize.c)
 */

__int64 __fastcall BaseRegGetClassKeyValueState(__int64 a1, unsigned int a2, void ***a3)
{
  int v5; // edi
  __int64 v6; // rdx
  void **v7; // rbx
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  v5 = ValStateInitialize(&P, a1);
  if ( v5 >= 0 )
  {
    v6 = a2;
    v7 = (void **)P;
    v5 = ValStateSetPhysicalIndexFromLogical(P, v6);
    if ( v5 < 0 )
      ValStateRelease(v7);
    else
      *a3 = v7;
  }
  return (unsigned int)v5;
}
