/*
 * XREFs of ShellDDEInit @ 0x1800D6FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellDDEInit(int a1)
{
  if ( a1 )
    InitialiseDDE();
  else
    UnInitialiseDDE();
}
