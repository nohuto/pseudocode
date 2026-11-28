/*
 * XREFs of ??0CScriptAutoDetection@@QEAA@XZ @ 0x180164E3C
 * Callers:
 *     sub_180001430 @ 0x180001430 (sub_180001430.c)
 * Callees:
 *     <none>
 */

CScriptAutoDetection *__fastcall CScriptAutoDetection::CScriptAutoDetection(CScriptAutoDetection *this)
{
  g_scriptAutoDetection = 0LL;
  dword_18070D8D8 = 0;
  byte_18070D8DC = 0;
  return (CScriptAutoDetection *)&g_scriptAutoDetection;
}
