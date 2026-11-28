/*
 * XREFs of ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EB4D4
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EAF54 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800EB1DC (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1800EB5E4 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800EBA08 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_GetNameTable(
        CTTFProps *this,
        const struct CTTFProps::TTF_PARTIALNAMETABLE **a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v8; // esi
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // rbx
  unsigned __int16 v11; // di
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
      if ( !((unsigned __int8)HIBYTE(*(_WORD *)v10) | (unsigned __int16)((unsigned __int8)*(_WORD *)v10 << 8)) )
      {
        v11 = _byteswap_ushort(*((_WORD *)v10 + 1));
        if ( CTTFProps::_TTFGetSfntFragment(this, *((_DWORD *)this + 15), 12 * (unsigned int)v11 + 6) )
        {
          v12 = (unsigned __int8)HIBYTE(*((_WORD *)v10 + 2)) | ((unsigned __int8)*((_WORD *)v10 + 2) << 8);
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
