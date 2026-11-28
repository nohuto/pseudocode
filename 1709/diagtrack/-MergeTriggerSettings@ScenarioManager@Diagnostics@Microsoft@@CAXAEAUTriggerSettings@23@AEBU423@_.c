/*
 * XREFs of ?MergeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x1800C70E4
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800C57AC (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::MergeTriggerSettings(
        struct Microsoft::Diagnostics::TriggerSettings *a1,
        const struct Microsoft::Diagnostics::TriggerSettings *a2,
        char a3)
{
  char v3; // al
  char v4; // al
  __int64 v5; // rax
  char v6; // al

  v3 = *((_BYTE *)a2 + 8);
  if ( *((char *)a1 + 8) < v3 && (*((_BYTE *)a1 + 8) == 0xFF || !a3) )
    *((_BYTE *)a1 + 8) = v3;
  v4 = *((_BYTE *)a2 + 9);
  if ( *((char *)a1 + 9) < v4 && (*((_BYTE *)a1 + 9) == 0xFF || !a3) )
    *((_BYTE *)a1 + 9) = v4;
  if ( *(double *)a2 > *(double *)a1 && (*(double *)a1 == -1.0 || !a3) )
    *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v5 = *((_QWORD *)a2 + 2);
    if ( v5 )
      *((_QWORD *)a1 + 2) = v5;
  }
  v6 = *((_BYTE *)a2 + 10);
  if ( v6 )
    *((_BYTE *)a1 + 10) = v6;
  *((_BYTE *)a1 + 24) |= *((_BYTE *)a2 + 24);
  *((_BYTE *)a1 + 25) |= *((_BYTE *)a2 + 25);
}
