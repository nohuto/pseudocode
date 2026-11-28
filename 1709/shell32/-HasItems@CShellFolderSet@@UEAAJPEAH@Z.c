/*
 * XREFs of ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x180024E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180024B78 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 */

__int64 __fastcall CShellFolderSet::HasItems(CShellFolderSet *this, int *a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  int *v5; // rax
  int v6; // ecx

  v2 = *((_DWORD *)this + 20);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2 == 1;
  }
  else if ( *((_DWORD *)this + 25) )
  {
    v5 = (int *)*((_QWORD *)this + 11);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    *a2 = v6 > 0;
  }
  else
  {
    *a2 = 1;
    if ( !*((_DWORD *)this + 24) )
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 1);
    return 1;
  }
  return v3;
}
