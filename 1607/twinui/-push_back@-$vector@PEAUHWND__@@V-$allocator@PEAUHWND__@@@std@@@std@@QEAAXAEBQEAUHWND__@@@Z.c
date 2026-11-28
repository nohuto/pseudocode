/*
 * XREFs of ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x18044F6D8
 * Callers:
 *     _lambda_14cb9135a64f4b0b1ef338a2df4def48_::operator() @ 0x180440D18 (_lambda_14cb9135a64f4b0b1ef338a2df4def48_--operator().c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x180449C68 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x18044CB00 (-_Reserve@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<HWND__ *>::push_back(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rdx
  unsigned __int64 *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<HWND__ *>::_Reserve(a1);
    v7 = (unsigned __int64 *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = *a2;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<HWND__ *>::_Reserve(a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_QWORD *)(*a1 + 8 * v5);
    }
  }
  a1[1] += 8LL;
  return result;
}
