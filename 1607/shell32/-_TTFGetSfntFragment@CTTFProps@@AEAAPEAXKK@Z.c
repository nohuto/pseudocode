/*
 * XREFs of ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x180134BF4
 * Callers:
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1801347B4 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180134A90 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180134C40 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 * Callees:
 *     ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z @ 0x1801350B8 (-_IsValidOffset@CTTFProps@@AEAAH_KK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFGetSfntFragment(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r10
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // r11
  unsigned __int64 v8; // rcx
  unsigned int v10; // ecx

  v3 = 0LL;
  if ( *((_DWORD *)this + 9) && a2 < *((_DWORD *)this + 11) )
  {
    v10 = a2 + *((_DWORD *)this + 12);
    if ( v10 < a2 )
    {
      a2 = -1;
      v5 = -2147024362;
      goto LABEL_3;
    }
    a2 = v10;
  }
  v5 = 0;
LABEL_3:
  if ( v5 >= 0 )
  {
    v6 = a2;
    if ( (unsigned int)CTTFProps::_IsValidOffset(this, a2, a3) )
    {
      v8 = *(_QWORD *)(v7 + 24);
      if ( v8 + v6 >= v8 )
        return v8 + v6;
    }
  }
  return v3;
}
