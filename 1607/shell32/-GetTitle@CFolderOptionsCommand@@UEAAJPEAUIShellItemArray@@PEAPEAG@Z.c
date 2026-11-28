/*
 * XREFs of ?GetTitle@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802D0260
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CFolderOptionsCommand::GetTitle(
        CFolderOptionsCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  bool v3; // zf
  __int64 v4; // rdx
  void *v6; // [rsp+20h] [rbp-18h]

  v3 = a2 == 0LL;
  v4 = 31448LL;
  if ( !v3 )
    v4 = 37459LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v4,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v6,
           (char *)a3);
}
