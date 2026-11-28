/*
 * XREFs of ?_IsInnerRequired@CNetFolder@@AEAAHXZ @ 0x180331BBC
 * Callers:
 *     ?s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z @ 0x1800C66C8 (-s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitInnerFolder@CNetFolder@@AEAAJXZ @ 0x18021C3C0 (-_InitInnerFolder@CNetFolder@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CNetFolder::_IsInnerRequired(CNetFolder *this)
{
  unsigned int v1; // eax
  int v2; // ecx
  _BOOL8 result; // rax

  v1 = *((_DWORD *)this + 46);
  result = 0;
  if ( v1 <= 7 )
  {
    v2 = 133;
    if ( _bittest(&v2, v1) )
      return 1;
  }
  return result;
}
