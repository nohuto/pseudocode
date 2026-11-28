/*
 * XREFs of ?_ValidateData@CDisplayData@@AEAAXXZ @ 0x1800E0658
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DC8B0 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800DDF2C (-_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 */

void __fastcall CDisplayData::_ValidateData(CDisplayData *this)
{
  int v1; // esi
  __int64 i; // rbx
  __int64 v4; // rax
  int ViewIndexFromPathIndex; // eax

  v1 = 0;
  if ( *((int *)this + 6) > 0 )
  {
    for ( i = 0LL; ; i += 72LL )
    {
      v4 = *((_QWORD *)this + 7);
      if ( (*(_BYTE *)(v4 + i + 68) & 1) == 0 )
        break;
      if ( *(_WORD *)(v4 + i + 14) == 0xFFFF )
      {
        ViewIndexFromPathIndex = CDisplayData::_FindViewIndexFromPathIndex(this, v1);
        if ( ViewIndexFromPathIndex >= 0 )
          *(_WORD *)(*((_QWORD *)this + 7) + i + 12) = ViewIndexFromPathIndex;
        goto LABEL_8;
      }
LABEL_9:
      if ( ++v1 >= *((_DWORD *)this + 6) )
        return;
    }
    *(_DWORD *)(v4 + i + 12) |= 0xFFFF0000;
LABEL_8:
    *(_DWORD *)(*((_QWORD *)this + 7) + i + 32) |= 0xFFFF0000;
    *(_DWORD *)(*((_QWORD *)this + 7) + i + 32) |= 0xFFFFu;
    goto LABEL_9;
  }
}
