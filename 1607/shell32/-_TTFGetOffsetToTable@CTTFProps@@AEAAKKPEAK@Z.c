/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180134A90
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180134DE0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1803EB0F0 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x180134BF4 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1801351BC (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, __int64 a2, unsigned int *a3)
{
  _WORD *v5; // rax
  _WORD *v6; // r14
  unsigned __int16 v7; // si
  unsigned __int16 v8; // r11
  _WORD *v9; // rdi
  int v10; // r10d
  __int16 v11; // r11

  v5 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v6 = v5;
  if ( v5
    && (v7 = (unsigned __int8)HIBYTE(v5[2]) | ((unsigned __int8)v5[2] << 8),
        CTTFProps::_TTFGetSfntFragment(this, 0, 16 * (unsigned int)v7 + 12))
    && (v8 = 0, v7) )
  {
    while ( 1 )
    {
      v9 = &v6[8 * v8];
      if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v9 + 12, 0x10u) )
      {
        if ( *((_DWORD *)v9 + 3) == v10 )
          break;
      }
      v8 = v11 + 1;
      if ( v8 >= v7 )
        goto LABEL_11;
    }
    if ( a3 )
      *a3 = (unsigned __int8)HIBYTE(*((_DWORD *)v9 + 6)) | (((unsigned __int8)BYTE2(*((_DWORD *)v9 + 6)) | (((unsigned __int8)BYTE1(*((_DWORD *)v9 + 6)) | ((unsigned __int8)*((_DWORD *)v9 + 6) << 8)) << 8)) << 8);
    return (unsigned __int8)HIBYTE(*((_DWORD *)v9 + 5)) | (((unsigned __int8)BYTE2(*((_DWORD *)v9 + 5)) | (((unsigned __int8)BYTE1(*((_DWORD *)v9 + 5)) | ((unsigned __int8)*((_DWORD *)v9 + 5) << 8)) << 8)) << 8);
  }
  else
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
