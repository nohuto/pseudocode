/*
 * XREFs of ?GetTitle@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180009740
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall COpenCommand::GetTitle(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           (int)g_hinst,
           37386,
           (int)a3,
           (int)&ResourceStringAllocCopyExCoAlloc,
           v4,
           a3);
}
