/*
 * XREFs of ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180009440
 * Callers:
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18002D574 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18000937C (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CEnumUICommand::Next(
        CEnumUICommand *this,
        __int64 a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  return CEnumUICommand::_Next(
           (CEnumUICommand *)((char *)this - 8),
           a2,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           (void **)a3,
           a4);
}
