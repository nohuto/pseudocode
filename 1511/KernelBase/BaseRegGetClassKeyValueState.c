/*
 * XREFs of BaseRegGetClassKeyValueState @ 0x18006BFA4
 * Callers:
 *     LocalBaseRegEnumValue @ 0x18001D5A0 (LocalBaseRegEnumValue.c)
 * Callees:
 *     ValStateRelease @ 0x180004E68 (ValStateRelease.c)
 *     ValStateInitialize @ 0x1800554F4 (ValStateInitialize.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x18006C008 (ValStateSetPhysicalIndexFromLogical.c)
 */

__int64 __fastcall BaseRegGetClassKeyValueState(void *a1, unsigned int a2, void ***a3)
{
  int v5; // edi
  __int64 v6; // rdx
  void **v7; // rbx
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  v5 = ValStateInitialize((__int64 *)&P, a1);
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
