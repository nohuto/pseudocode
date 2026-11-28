/*
 * XREFs of ?_IsInnerRequired@CNetFolder@@AEAAHXZ @ 0x18034576C
 * Callers:
 *     ?s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z @ 0x1800B4858 (-s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitInnerFolder@CNetFolder@@AEAAJXZ @ 0x180196860 (-_InitInnerFolder@CNetFolder@@AEAAJXZ.c)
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
