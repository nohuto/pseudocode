/*
 * XREFs of sub_18053C9A4 @ 0x18053C9A4
 * Callers:
 *     sub_18053C514 @ 0x18053C514 (sub_18053C514.c)
 *     sub_18053C5FC @ 0x18053C5FC (sub_18053C5FC.c)
 *     sub_18053C784 @ 0x18053C784 (sub_18053C784.c)
 *     sub_18053C890 @ 0x18053C890 (sub_18053C890.c)
 * Callees:
 *     sub_18053CAA0 @ 0x18053CAA0 (sub_18053CAA0.c)
 */

__int64 __fastcall sub_18053C9A4(ULONG_PTR *lpCookie)
{
  int v1; // eax
  unsigned int v2; // ebx
  DWORD LastError; // eax

  v1 = dword_180761CC4;
  v2 = 0;
  if ( dword_180761CC4 )
  {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    v1 = dword_180761CC4;
  }
  if ( (_DWORD)qword_180761CCC || (v1 || (unsigned int)sub_18053CAA0()) && ActivateActCtx(qword_18075D310, lpCookie) )
    return 1;
  LastError = GetLastError();
  if ( LastError == 120 || LastError == 50 || LastError == 1 || LastError - 126 <= 1 )
  {
    LODWORD(qword_180761CCC) = 1;
    return 1;
  }
  return v2;
}
