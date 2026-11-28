/*
 * XREFs of ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EBC50
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EBD30 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800EC040 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1800EC318 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800EC7B0 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameTable(
        CTTFProps *this,
        const struct CTTFProps::TTF_PARTIALNAMETABLE **a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v8; // edi
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // rbx
  unsigned __int16 v11; // si
  unsigned __int16 v12; // cx

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  v8 = -2147467259;
  v9 = (unsigned __int8 *)CTTFProps::_TTFGetSfntFragment(this, *((_DWORD *)this + 15), 6u);
  v10 = v9;
  if ( v9 )
  {
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, v9, 0x12u) )
    {
      if ( !((unsigned __int16)(*v10 << 8) | HIBYTE(*(_WORD *)v10)) )
      {
        v11 = (v10[2] << 8) | HIBYTE(*((_WORD *)v10 + 1));
        if ( CTTFProps::_TTFGetSfntFragment(this, *((_DWORD *)this + 15), 12 * (unsigned int)v11 + 6) )
        {
          v12 = __SPAIR32__(*((_WORD *)v10 + 2), *((_WORD *)v10 + 2)) >> 8;
          if ( 12 * (unsigned int)v11 + 6 <= v12 )
          {
            *a2 = (const struct CTTFProps::TTF_PARTIALNAMETABLE *)v10;
            v8 = 0;
            *a3 = v11;
            *a4 = v12;
          }
        }
      }
    }
  }
  return v8;
}
