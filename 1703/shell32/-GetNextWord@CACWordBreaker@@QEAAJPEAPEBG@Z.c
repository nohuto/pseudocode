/*
 * XREFs of ?GetNextWord@CACWordBreaker@@QEAAJPEAPEBG@Z @ 0x18040BB04
 * Callers:
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x18040BA1C (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 */

__int64 __fastcall CACWordBreaker::GetNextWord(CACWordBreaker *this, const unsigned __int16 **a2)
{
  _DWORD *v3; // rax
  unsigned int v5; // edi
  const unsigned __int16 *Ptr; // rax

  *a2 = 0LL;
  v3 = (_DWORD *)*((_QWORD *)this + 3);
  v5 = -2147467259;
  if ( v3 )
    LODWORD(v3) = *v3;
  if ( *((_DWORD *)this + 8) < (int)v3 )
  {
    Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), *((int *)this + 8));
    if ( Ptr )
    {
      ++*((_DWORD *)this + 8);
      v5 = 0;
      *a2 = Ptr;
    }
  }
  return v5;
}
