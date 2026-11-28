/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x18019CFD4
 * Callers:
 *     DllMain @ 0x180278D80 (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeTLS(unsigned int *a1)
{
  if ( *a1 != -1 )
  {
    TlsFree(*a1);
    *a1 = -1;
  }
}
