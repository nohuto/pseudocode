/*
 * XREFs of pfnWinEventProc @ 0x180139EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180139EE4 @ 0x180139EE4 (sub_180139EE4.c)
 *     sub_180139F6C @ 0x180139F6C (sub_180139F6C.c)
 *     sub_180145B70 @ 0x180145B70 (sub_180145B70.c)
 */

void __fastcall pfnWinEventProc(HWINEVENTHOOK a1, __int64 a2, HWND a3)
{
  if ( (_DWORD)a2 == 32 && (unsigned __int8)sub_180139F6C(a1, a2, a3) && (unsigned __int8)sub_180139EE4() )
  {
    if ( qword_180760220 )
    {
      sub_180145B70();
      UnhookWinEvent(a1);
    }
  }
}
