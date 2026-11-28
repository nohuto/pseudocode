/*
 * XREFs of ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z @ 0x180005F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180121238 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::GetPath(
        enum _PROGRESS_INVOKE_SETTING *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  return COpenControlPanel::_GetPath(this - 28, a2, a3, a4, 0);
}
