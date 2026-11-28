/*
 * XREFs of ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z @ 0x180271730
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1800EA58C (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 */

int __fastcall COpenControlPanel::GetPath(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        unsigned int a4)
{
  return COpenControlPanel::_GetPath((COpenControlPanel *)((char *)this - 112), a2, a3, a4, 0);
}
