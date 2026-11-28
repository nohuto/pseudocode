/*
 * XREFs of sub_18053D6D0 @ 0x18053D6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053D6D0(LPARAM lParam, _QWORD *a2)
{
  int v2; // r8d
  __int64 v3; // rax

  v2 = 0;
  if ( *(_QWORD *)(lParam + 48) )
  {
    v3 = *a2 - qword_18075D320;
    if ( *a2 == qword_18075D320 )
      v3 = a2[1] - qword_18075D328;
    LOBYTE(v2) = v3 != 0;
    PostMessageW(*(HWND *)(lParam + 48), 0x401u, v2, lParam);
  }
  return 0LL;
}
