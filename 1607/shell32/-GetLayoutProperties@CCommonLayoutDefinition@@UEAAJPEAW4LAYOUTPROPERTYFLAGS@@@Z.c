/*
 * XREFs of ?GetLayoutProperties@CCommonLayoutDefinition@@UEAAJPEAW4LAYOUTPROPERTYFLAGS@@@Z @ 0x18037E4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonLayoutDefinition::GetLayoutProperties(
        CCommonLayoutDefinition *this,
        enum LAYOUTPROPERTYFLAGS *a2)
{
  int v2; // r8d
  __int64 v3; // rax
  _DWORD *i; // rcx
  __int64 v5; // rcx
  int v6; // eax

  *(_DWORD *)a2 = 0;
  v2 = *((_DWORD *)this + 3);
  v3 = 0LL;
  for ( i = dword_180614520; *i != v2; i += 3 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 0x15 )
      return 0LL;
  }
  v5 = 3 * v3;
  v6 = *(_DWORD *)a2;
  if ( dword_180614520[v5 + 2] )
    v6 = 1;
  *(_DWORD *)a2 = v6;
  return 0LL;
}
