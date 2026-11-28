/*
 * XREFs of DetermineKeywords @ 0x1C0147E34
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 * Callees:
 *     WfpTraceFilterEngineEnabled @ 0x1C00663FC (WfpTraceFilterEngineEnabled.c)
 *     ConvertLayerIdToDirection @ 0x1C0147DE0 (ConvertLayerIdToDirection.c)
 *     GetLocalAddressTypeField @ 0x1C0147F1C (GetLocalAddressTypeField.c)
 */

__int64 __fastcall DetermineKeywords(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  __int64 result; // rax
  _DWORD *v5; // r9
  unsigned __int16 v6; // r10
  unsigned __int16 v7; // r10
  _DWORD *v8; // r9
  __int64 v9; // r11
  int v10; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0;
  if ( a3 )
  {
    result = WfpTraceFilterEngineEnabled(5u);
    if ( !(_DWORD)result )
      *v5 = 16;
  }
  else
  {
    result = WfpTraceFilterEngineEnabled(4u);
    if ( !(_DWORD)result )
    {
      result = ConvertLayerIdToDirection(v6, &v10);
      if ( v10 == 14592 )
      {
        result = GetLocalAddressTypeField(v7);
        if ( (_WORD)result != 0xFFFF )
        {
          result = *(_QWORD *)(v9 + 8) + 16LL * (unsigned __int16)result;
          if ( *(_BYTE *)(result + 8) == 3 )
            *v8 = 1;
          if ( *(_BYTE *)(result + 8) == 4 )
            *v8 = 2;
        }
      }
    }
  }
  return result;
}
