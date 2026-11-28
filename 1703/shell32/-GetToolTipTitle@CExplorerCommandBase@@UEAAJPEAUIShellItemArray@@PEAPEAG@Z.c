/*
 * XREFs of ?GetToolTipTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180220930
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CExplorerCommandBase::GetToolTipTitle(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rdx
  void *v5; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v3 = *((unsigned int *)this + 15);
  if ( (_DWORD)v3 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             (HMODULE)&_ImageBase,
             v3,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             (char *)a3);
  else
    return 2147500033LL;
}
