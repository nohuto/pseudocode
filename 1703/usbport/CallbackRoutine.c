/*
 * XREFs of CallbackRoutine @ 0x1C0038E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall CallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  ULONG_PTR v5; // rbx
  bool v6; // zf

  if ( ReasonSpecificDataLength >= 0x30 )
  {
    if ( qword_1C004A640 )
    {
      v5 = *(_QWORD *)(qword_1C004A640 + 64);
      sub_1C0014520(v5, *(_DWORD *)v5, 0x4F444648u);
      v6 = ReasonSpecificData[2] == 0;
      ReasonSpecificData[10] = *(_DWORD *)(v5 + 28);
      if ( !v6 )
      {
        if ( *(_DWORD *)(v5 + 28) )
        {
          *((_OWORD *)ReasonSpecificData + 1) = xmmword_1C0044578;
          *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)(v5 + 40);
        }
      }
    }
  }
}
