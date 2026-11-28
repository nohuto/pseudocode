/*
 * XREFs of ?MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x180039414
 * Callers:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x18003BC70 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::MergeTriggerSettings(
        struct Microsoft::Diagnostics::TriggerSettings *a1,
        const struct Microsoft::Diagnostics::TriggerSettings *a2,
        char a3)
{
  char v3; // al
  char v4; // al
  __int16 v5; // ax
  __int64 v6; // rax
  char v7; // al

  v3 = *((_BYTE *)a2 + 8);
  if ( *((char *)a1 + 8) < v3 && (*((_BYTE *)a1 + 8) == 0xFF || !a3) )
    *((_BYTE *)a1 + 8) = v3;
  v4 = *((_BYTE *)a2 + 9);
  if ( *((char *)a1 + 9) < v4 && (*((_BYTE *)a1 + 9) == 0xFF || !a3) )
    *((_BYTE *)a1 + 9) = v4;
  v5 = *((_WORD *)a2 + 5);
  if ( *((__int16 *)a1 + 5) < v5 && (!*((_WORD *)a1 + 5) || !a3) )
    *((_WORD *)a1 + 5) = v5;
  if ( *(double *)a2 > *(double *)a1 && (*(double *)a1 == -1.0 || !a3) )
    *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v6 = *((_QWORD *)a2 + 2);
    if ( v6 )
      *((_QWORD *)a1 + 2) = v6;
  }
  v7 = *((_BYTE *)a2 + 12);
  if ( v7 )
    *((_BYTE *)a1 + 12) = v7;
}
