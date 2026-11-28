/*
 * XREFs of ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1800EB5E4
 * Callers:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EB318 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1800EB37C (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EB4D4 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 * Callees:
 *     ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z @ 0x1800EBA3C (-_IsValidOffset@CTTFProps@@AEAAH_KK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFGetSfntFragment(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  __int64 v4; // r10
  unsigned int v5; // ecx
  signed int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // r11
  unsigned __int64 v9; // r8
  unsigned int v12; // r9d

  v4 = 0LL;
  v5 = a2;
  if ( *((_DWORD *)this + 9) && a2 < *((_DWORD *)this + 11) )
  {
    v5 = -1;
    v12 = a2 + *((_DWORD *)this + 12);
    if ( v12 >= a2 )
      v5 = a2 + *((_DWORD *)this + 12);
    v6 = v12 < a2 ? 0x80070216 : 0;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v7 = v5;
    if ( (unsigned int)CTTFProps::_IsValidOffset(this, v5, a3) )
    {
      v9 = *(_QWORD *)(v8 + 24);
      if ( v7 + v9 < v9 )
        return v4;
      else
        return v7 + v9;
    }
  }
  return v4;
}
