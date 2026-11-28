/*
 * XREFs of ?end@JsonIterator@@QEBA?AV1@XZ @ 0x18016B4B0
 * Callers:
 *     ?LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EFC80 (-LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?ConvertRawTimestamps@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVJsonBuilder@@AEAVJsonConstIterator@@_N@Z @ 0x180154FE0 (-ConvertRawTimestamps@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVJsonBuilder@@AEAVJsonConstIte.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall JsonIterator::end(unsigned int *a1, _OWORD *a2)
{
  __int64 *v2; // r9
  __int64 v3; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int *v7; // rdx
  _OWORD *result; // rax
  __int128 v9; // [rsp+0h] [rbp-18h]

  v2 = *(__int64 **)a1;
  LODWORD(v3) = 0;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    v5 = a1[2];
    v6 = *v2;
    if ( *(_BYTE *)(*v2 + 4 * v5 + 7) >= 0xFEu )
    {
      v7 = (unsigned int *)(v6 + 4LL * *(unsigned int *)(v6 + 4 * v5 + 8));
      do
      {
        v3 = *v7;
        v7 = (unsigned int *)(v6 + 4 * v3);
      }
      while ( *((_BYTE *)v7 + 7) == 0xFD );
    }
  }
  *(_QWORD *)&v9 = v2;
  result = a2;
  DWORD2(v9) = v3;
  *a2 = v9;
  return result;
}
