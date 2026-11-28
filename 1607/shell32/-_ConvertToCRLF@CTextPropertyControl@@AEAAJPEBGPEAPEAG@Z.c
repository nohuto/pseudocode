/*
 * XREFs of ?_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z @ 0x180336354
 * Callers:
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x180336EF4 (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CTextPropertyControl::_ConvertToCRLF(
        CTextPropertyControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const unsigned __int16 *v4; // rbx
  __int64 v5; // r8
  int v6; // r8d
  unsigned __int16 *v7; // rdx
  unsigned __int16 *i; // rcx
  unsigned __int16 v9; // ax
  unsigned __int16 *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (unsigned __int16 *)this;
  v4 = a2;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(this, 1u, 2 * (v5 + 1), (void **)&v11);
  if ( v6 >= 0 )
  {
    v7 = v11;
    for ( i = v11; *v4; ++v4 )
    {
      v9 = *v4;
      if ( *v4 == 13 || v9 == 10 )
      {
        *(_DWORD *)i = 655373;
        i += 2;
        if ( *v4 == 13 && v4[1] == 10 )
          ++v4;
      }
      else
      {
        *i++ = v9;
      }
    }
    *i = 0;
    *a3 = v7;
  }
  return (unsigned int)v6;
}
