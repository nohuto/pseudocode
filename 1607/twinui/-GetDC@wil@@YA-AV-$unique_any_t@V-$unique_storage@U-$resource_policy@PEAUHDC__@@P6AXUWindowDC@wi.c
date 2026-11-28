/*
 * XREFs of ?GetDC@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@@Z @ 0x180441DAC
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044F890 (-s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall wil::GetDC(_OWORD *a1, HWND a2)
{
  _OWORD *result; // rax
  __int128 v5; // [rsp+20h] [rbp-18h]

  *(_QWORD *)&v5 = GetDC(a2);
  result = a1;
  *((_QWORD *)&v5 + 1) = a2;
  *a1 = v5;
  return result;
}
