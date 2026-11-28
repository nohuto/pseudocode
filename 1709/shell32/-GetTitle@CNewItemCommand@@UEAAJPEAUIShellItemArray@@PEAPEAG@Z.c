/*
 * XREFs of ?GetTitle@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180014FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CNewItemCommand::GetTitle(CNewItemCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           37400LL,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a3);
}
