/*
 * XREFs of ?v_GetHelpText@CStartMenuPin@@MEAAJ_KPEAGI@Z @ 0x1802B8070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CStartMenuPin::v_GetHelpText(CStartMenuPin *this, int a2, unsigned __int16 *a3, int a4)
{
  return LoadStringW(g_hinst, a2 + 5384, a3, a4);
}
