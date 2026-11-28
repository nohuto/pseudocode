/*
 * XREFs of ?v_GetHelpText@CTaskbandPin@@MEAAJ_KPEAGI@Z @ 0x1803338D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTaskbandPin::v_GetHelpText(CTaskbandPin *this, int a2, unsigned __int16 *a3, int a4)
{
  return LoadStringW(g_hinst, a2 + 5388, a3, a4);
}
