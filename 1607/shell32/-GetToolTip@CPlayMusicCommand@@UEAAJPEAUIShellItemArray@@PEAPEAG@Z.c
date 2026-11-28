/*
 * XREFs of ?GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802D0590
 * Callers:
 *     ?get_Tooltip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802D63A0 (-get_Tooltip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x1802D31E0 (-_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::GetToolTip(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]

  CPlayMusicCommand::_EnsurePlayMusicMode((CPlayMusicCommand *)((char *)this - 32), a2);
  v6 = 31282LL;
  if ( (unsigned int)(*((_DWORD *)this + 5) - 2) > 1 )
    v6 = 31280LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v6,
           v5,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a3);
}
