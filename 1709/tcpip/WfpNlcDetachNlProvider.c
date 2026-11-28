/*
 * XREFs of WfpNlcDetachNlProvider @ 0x1C018F370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNlcDetachNlProvider(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    return _InterlockedDecrement((volatile signed __int32 *)(v2 + 304)) == 1 ? 0 : 0x103;
  }
  else if ( _InterlockedDecrement((volatile signed __int32 *)(v2 + 320)) != 1 )
  {
    return 259;
  }
  return v1;
}
