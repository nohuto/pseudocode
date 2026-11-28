/*
 * XREFs of ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z @ 0x18031FCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180095D68 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 */

int __fastcall COpenControlPanel::GetPath(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  return COpenControlPanel::_GetPath((COpenControlPanel *)((char *)this - 112), a2, a3, a4, 0);
}
