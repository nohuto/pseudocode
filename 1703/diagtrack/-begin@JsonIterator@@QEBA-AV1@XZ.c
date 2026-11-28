/*
 * XREFs of ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x18016B44C
 * Callers:
 *     ?LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EFC80 (-LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?ConvertRawTimestamps@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVJsonBuilder@@AEAVJsonConstIterator@@_N@Z @ 0x180154FE0 (-ConvertRawTimestamps@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVJsonBuilder@@AEAVJsonConstIte.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall JsonIterator::begin(unsigned int *a1, _OWORD *a2)
{
  __int64 *v2; // r10
  __int64 v3; // r8
  __int64 v4; // r11
  __int64 v5; // r9
  unsigned int *v6; // rcx
  _OWORD *result; // rax
  __int128 v8; // [rsp+0h] [rbp-18h]

  v2 = *(__int64 **)a1;
  LODWORD(v3) = 0;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    v4 = a1[2];
    v5 = *v2;
    if ( *(_BYTE *)(*v2 + 4 * v4 + 7) >= 0xFEu )
    {
      v6 = (unsigned int *)(v5
                          + 4LL
                          * ((unsigned int)v4
                           + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v5 + 4 * v4 + 4) & 0xFFFFFF) + 15) >> 2)));
      do
      {
        v3 = *v6;
        v6 = (unsigned int *)(v5 + 4 * v3);
      }
      while ( *((_BYTE *)v6 + 7) == 0xFD );
    }
  }
  *(_QWORD *)&v8 = v2;
  result = a2;
  DWORD2(v8) = v3;
  *a2 = v8;
  return result;
}
