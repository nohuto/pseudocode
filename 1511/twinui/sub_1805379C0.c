/*
 * XREFs of sub_1805379C0 @ 0x1805379C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1805379C0(__int64 a1, char a2)
{
  _WORD *v2; // rax
  EVENTID v3; // edx

  if ( !*(_BYTE *)(a1 + 21) )
  {
    *(_BYTE *)(a1 + 21) = 1;
    if ( a2 )
    {
      v2 = *(_WORD **)(a1 + 128);
      if ( v2 )
        *v2 = 0;
      *(_QWORD *)(a1 + 136) = 0LL;
      v3 = 20027;
    }
    else
    {
      v3 = 20028;
    }
    UiaRaiseAutomationEvent((IRawElementProviderSimple *)(a1 - 32), v3);
  }
}
