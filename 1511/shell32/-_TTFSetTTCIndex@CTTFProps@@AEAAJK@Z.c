/*
 * XREFs of ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1803867BC
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180132350 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x18038663C (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 * Callees:
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180131E78 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x180132500 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_TTFSetTTCIndex(CTTFProps *this)
{
  unsigned int v2; // edi
  __int64 v3; // r10
  unsigned __int8 *v4; // r11
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r10
  int v9; // [rsp+20h] [rbp-18h]

  v2 = -2147467259;
  if ( (unsigned int)CTTFProps::_IsValidAddress(this, *((unsigned __int8 **)this + 3), 0x10u) )
  {
    if ( (((v4[7] | ((v4[6] | ((v4[5] | (v4[4] << 8)) << 8)) << 8)) - 0x10000) & 0xFFFEFFFF) == 0
      && (unsigned int)v3 <= (v4[11] | ((v4[10] | ((v4[9] | (v4[8] << 8)) << 8)) << 8)) - 1 )
    {
      *((_DWORD *)this + 10) = v3;
      if ( (unsigned int)v3 < 0x3FFFFFFF )
      {
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, &v4[4 * v3 + 12], 4u) )
        {
          v9 = *(_DWORD *)(v5 + 12);
          *((_DWORD *)this + 12) = HIBYTE(v9) | ((BYTE2(v9) | ((BYTE1(v9) | ((unsigned __int8)v9 << 8)) << 8)) << 8);
          if ( (unsigned int)CTTFProps::_IsValidAddress(
                               this,
                               (unsigned __int8 *)((HIBYTE(v9) | ((BYTE2(v9) | ((BYTE1(v9) | ((unsigned __int8)v9 << 8)) << 8)) << 8))
                                                 + v6
                                                 + 4),
                               2u) )
          {
            *((_DWORD *)this + 11) = 16
                                   * ((unsigned __int8)HIBYTE(*(_WORD *)(v7 + 4)) | (unsigned __int16)((unsigned __int8)*(_WORD *)(v7 + 4) << 8))
                                   + 12;
            *((_DWORD *)this + 13) = CTTFProps::_TTFGetOffsetToTable(this, 1330851634LL, 0LL);
            *((_DWORD *)this + 15) = CTTFProps::_TTFGetOffsetToTable(this, 1851878757LL, 0LL);
            return 0;
          }
        }
      }
    }
  }
  return v2;
}
