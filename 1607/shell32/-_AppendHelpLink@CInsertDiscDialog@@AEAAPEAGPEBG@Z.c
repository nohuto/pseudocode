/*
 * XREFs of ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z @ 0x180437D48
 * Callers:
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180437DC0 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1804381A0 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 */

unsigned __int16 *__fastcall CInsertDiscDialog::_AppendHelpLink(
        CInsertDiscDialog *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3)
{
  __int64 v3; // rbx
  char *v5; // rdi
  void *v7; // [rsp+20h] [rbp-18h]

  v3 = 0LL;
  if ( a2 )
  {
    v5 = (char *)this + 56;
    if ( *((_QWORD *)this + 7)
      || (int)TResourceStringAllocCopyEx<unsigned short *>(
                g_hinst,
                50127LL,
                a3,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                v7,
                v5) >= 0 )
    {
      return (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, (__int64)L"%1\n\n%2", a2, *(_QWORD *)v5);
    }
  }
  return (unsigned __int16 *)v3;
}
