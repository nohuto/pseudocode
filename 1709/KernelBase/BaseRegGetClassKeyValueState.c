/*
 * XREFs of BaseRegGetClassKeyValueState @ 0x180077970
 * Callers:
 *     LocalBaseRegEnumValue @ 0x18003D910 (LocalBaseRegEnumValue.c)
 * Callees:
 *     ValStateInitialize @ 0x18001FF2C (ValStateInitialize.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x1800779CC (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateRelease @ 0x180077A20 (ValStateRelease.c)
 */

__int64 __fastcall BaseRegGetClassKeyValueState(void *a1, unsigned int a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rdx
  PVOID v7; // rbx
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  v5 = ValStateInitialize(&P, a1);
  if ( v5 >= 0 )
  {
    v6 = a2;
    v7 = P;
    v5 = ValStateSetPhysicalIndexFromLogical(P, v6);
    if ( v5 < 0 )
      ValStateRelease(v7);
    else
      *a3 = v7;
  }
  return (unsigned int)v5;
}
