/*
 * XREFs of ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1802E45F8
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1802E29C0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetFixedDriveIcon(CMtPtLocal *this)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rax

  v2 = *(unsigned int *)(*((_QWORD *)this + 72) + 32LL);
  LOBYTE(v2) = -(v2 & 0x40);
  v3 = (_BYTE)v2 != 0 ? 107 : 8;
  v4 = (*(__int64 (__fastcall **)(CMtPtLocal *, __int64))(*(_QWORD *)this + 304LL))(this, v2);
  switch ( v4 )
  {
    case 1:
    case 3:
      return (*(_DWORD *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 167 : 164;
    case 5:
      goto LABEL_6;
    case 6:
      return 165;
    case 8:
LABEL_6:
      v5 = *((_QWORD *)this + 72);
      if ( !v5 )
        return (*(_DWORD *)(v5 + 32) & 0x40) != 0 ? 168 : 166;
      if ( (*(_BYTE *)(v5 + 32) & 0x40) != 0 )
      {
        if ( (*(_BYTE *)(v5 + 76) & 0x20) != 0 && (*(_DWORD *)(v5 + 80) & 0x200) == 0 )
          return v3;
        return (*(_DWORD *)(v5 + 32) & 0x40) != 0 ? 168 : 166;
      }
      if ( (*(_BYTE *)(v5 + 76) & 0x20) == 0 || (*(_DWORD *)(v5 + 80) & 0x300) != 0 )
        return (*(_DWORD *)(v5 + 32) & 0x40) != 0 ? 168 : 166;
      break;
  }
  return v3;
}
