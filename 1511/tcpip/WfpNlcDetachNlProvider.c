/*
 * XREFs of WfpNlcDetachNlProvider @ 0x1C016DC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNlcDetachNlProvider(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rdx
  signed __int32 v3; // ecx
  unsigned int v4; // edx

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(v2 + 280)) != 1 )
      return 259;
  }
  else
  {
    v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 296), 0xFFFFFFFF);
    v4 = 0;
    if ( v3 != 2 )
      return 259;
    return v4;
  }
  return v1;
}
