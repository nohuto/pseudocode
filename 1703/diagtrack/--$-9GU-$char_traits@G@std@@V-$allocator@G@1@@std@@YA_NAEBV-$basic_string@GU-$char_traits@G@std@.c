/*
 * XREFs of ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800E2774
 * Callers:
 *     ?Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18007FAB0 (-Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800858E0 (-Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     <none>
 */

char __fastcall std::operator!=<unsigned short>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  __int64 *v3; // r9
  __int64 v4; // r9
  char v5; // r8
  int v6; // eax

  v2 = a2 + 2;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v3 = a1 + 2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v4 = *v3;
  if ( v4 != *v2 )
    return 1;
  v5 = 0;
  if ( v4 )
  {
    while ( *(_WORD *)a1 == *(_WORD *)a2 )
    {
      a1 = (_QWORD *)((char *)a1 + 2);
      a2 = (_QWORD *)((char *)a2 + 2);
      if ( !--v4 )
        goto LABEL_9;
    }
    v6 = *(_WORD *)a1 < *(_WORD *)a2 ? -1 : 1;
  }
  else
  {
LABEL_9:
    v6 = 0;
  }
  if ( v6 )
    return 1;
  return v5;
}
