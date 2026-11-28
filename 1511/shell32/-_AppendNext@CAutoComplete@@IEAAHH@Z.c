/*
 * XREFs of ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x18038188C
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180138598 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180138F54 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x18038174C (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x1803820FC (-_WantToAppendResults@CAutoComplete@@IEAAHXZ.c)
 */

__int64 __fastcall CAutoComplete::_AppendNext(CAutoComplete *this, int a2)
{
  _DWORD *v2; // rax
  _DWORD *v5; // rax
  int v6; // edi
  const struct CACString *Ptr; // rax
  const struct CACString *v8; // rsi

  v2 = (_DWORD *)*((_QWORD *)this + 149);
  if ( !v2 )
    return 0LL;
  if ( !*v2 )
    return 0LL;
  v5 = (_DWORD *)*((_QWORD *)this + 152);
  if ( !v5 || !*v5 || *((_DWORD *)this + 308) == -1 || !(unsigned int)CAutoComplete::_WantToAppendResults(this) )
    return 0LL;
  if ( *((_DWORD *)this + 310) == -1 )
    *((_DWORD *)this + 310) = *((_DWORD *)this + 309);
  v6 = *((_DWORD *)this + 310);
  do
  {
    if ( ++v6 > *((_DWORD *)this + 309) )
      v6 = *((_DWORD *)this + 308);
    Ptr = (const struct CACString *)g_pfn_DPA_GetPtr(*((HDPA *)this + 152), v6);
    v8 = Ptr;
    if ( Ptr
      && (*((int *)Ptr + 2) < 4
       || StrCmpNICW((LPCWSTR)(*((_QWORD *)Ptr + 2) - 8LL + 2LL * *((int *)Ptr + 2)), L"www.", 4))
      && ((*((_BYTE *)this + 1244) & 0x20) == 0 || v6 != *((_DWORD *)this + 309)) )
    {
      CAutoComplete::_Append(this, v8, a2);
      *((_DWORD *)this + 310) = v6;
    }
  }
  while ( v6 != *((_DWORD *)this + 310) );
  return 1LL;
}
