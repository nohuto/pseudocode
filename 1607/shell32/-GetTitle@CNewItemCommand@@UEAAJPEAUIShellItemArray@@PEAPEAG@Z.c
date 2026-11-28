/*
 * XREFs of ?GetTitle@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18000C290
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CNewItemCommand::GetTitle(CNewItemCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           (int)g_hinst,
           37400,
           (int)a3,
           (int)&ResourceStringAllocCopyExCoAlloc,
           v4,
           a3);
}
