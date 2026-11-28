/*
 * XREFs of ?Enable@CAutoComplete@@UEAAJH@Z @ 0x1803C9F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x180148628 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x18014A418 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::Enable(CAutoComplete *this, int a2)
{
  int v2; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  CACJobManager *v6; // rcx

  v2 = *((_DWORD *)this + 278);
  v4 = ((unsigned __int8)v2 >> 2) & 1;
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
    v6 = (CACJobManager *)*((_QWORD *)this + 8);
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = 1;
      CACJobManager::StopSearch(v6);
      CAutoComplete::_HideDropDown(this);
    }
  }
  return v4;
}
