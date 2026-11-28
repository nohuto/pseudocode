/*
 * XREFs of ?ParseKindFlags@@YA?AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z @ 0x1802272C8
 * Callers:
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180226100 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ParseKindFlags(const tagPROPVARIANT *propVar)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  unsigned int v4; // r14d
  KIND_FLAGS *p_kindFlag; // rsi

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < propVar->decVal.Lo32; i = (unsigned int)(i + 1) )
  {
    v4 = 0;
    p_kindFlag = &g_rgCanonicalKindToKindFlag[0].kindFlag;
    do
    {
      if ( CompareStringOrdinal(*(LPCWCH *)&propVar->bstrblobVal.pData[8 * i], -1, *((LPCWCH *)p_kindFlag - 1), -1, 1) == 2 )
        v1 |= *p_kindFlag;
      ++v4;
      p_kindFlag += 4;
    }
    while ( v4 < 7 );
  }
  return v1;
}
