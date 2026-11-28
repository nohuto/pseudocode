/*
 * XREFs of ?get_State@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1802D6300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayMusicCommand::get_State(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return CPlayMusicCommand::GetState((CPlayMusicCommand *)((char *)this + 8), a2, a3, a4);
}
