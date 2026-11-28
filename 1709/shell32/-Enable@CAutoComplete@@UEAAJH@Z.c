/*
 * XREFs of ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180334670
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F2188 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::Enable(CAutoComplete *this, int a2)
{
  unsigned int v2; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  void *v7; // rcx

  v2 = *((_DWORD *)this + 278);
  v4 = (v2 >> 2) & 1;
  if ( a2 )
  {
    *((_DWORD *)this + 278) = v2 & 0xFFFFFFFB;
    v5 = *((_QWORD *)this + 8);
    if ( v5 )
      *(_DWORD *)(v5 + 24) = 0;
  }
  else
  {
    *((_DWORD *)this + 278) = v2 | 4;
    v6 = *((_QWORD *)this + 8);
    if ( v6 )
    {
      v7 = *(void **)(v6 + 32);
      *(_DWORD *)(v6 + 24) = 1;
      if ( v7 )
        SetEvent(v7);
      CAutoComplete::_HideDropDown(this);
    }
  }
  return v4;
}
