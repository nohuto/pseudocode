/*
 * XREFs of ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x180358D94
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800EB870 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x180358C18 (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 * Callees:
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1800EB37C (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800EBA08 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_TTFSetTTCIndex(CTTFProps *this)
{
  unsigned __int8 *v1; // rdi
  unsigned int v3; // esi
  __int64 v4; // r11
  __int64 v5; // r11
  __int64 v6; // r11
  int v8; // [rsp+20h] [rbp-18h]

  v1 = (unsigned __int8 *)*((_QWORD *)this + 3);
  v3 = -2147467259;
  if ( (unsigned int)CTTFProps::_IsValidAddress(this, v1, 16) )
  {
    if ( (((v1[7] | ((v1[6] | ((v1[5] | (v1[4] << 8)) << 8)) << 8)) - 0x10000) & 0xFFFEFFFF) == 0
      && (unsigned int)v4 <= (v1[11] | ((v1[10] | ((v1[9] | (v1[8] << 8)) << 8)) << 8)) - 1 )
    {
      *((_DWORD *)this + 10) = v4;
      if ( (unsigned int)v4 < 0x3FFFFFFF )
      {
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, &v1[4 * v4 + 12], 4) )
        {
          v8 = *(_DWORD *)(v5 + 12);
          *((_DWORD *)this + 12) = HIBYTE(v8) | ((BYTE2(v8) | ((BYTE1(v8) | ((unsigned __int8)v8 << 8)) << 8)) << 8);
          if ( (unsigned int)CTTFProps::_IsValidAddress(
                               this,
                               &v1[(HIBYTE(v8) | ((BYTE2(v8) | ((BYTE1(v8) | ((unsigned __int8)v8 << 8)) << 8)) << 8))
                                 + 4],
                               2) )
          {
            *((_DWORD *)this + 11) = 16
                                   * ((unsigned __int8)HIBYTE(*(_WORD *)(v6 + 4)) | ((unsigned __int8)*(_WORD *)(v6 + 4) << 8))
                                   + 12;
            *((_DWORD *)this + 13) = CTTFProps::_TTFGetOffsetToTable(this, 1330851634LL, 0LL);
            *((_DWORD *)this + 15) = CTTFProps::_TTFGetOffsetToTable(this, 1851878757LL, 0LL);
            return 0;
          }
        }
      }
    }
  }
  return v3;
}
