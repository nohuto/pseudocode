/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x1802E60C0
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1802E4770 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // r8
  __int64 v5; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  _DWORD *v8; // r11
  _DWORD *v9; // r9
  _DWORD *v11; // r9

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this);
  v3 = -1;
  v4 = 0LL;
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 72);
    v6 = -1;
    v7 = 0;
    v8 = dword_180580F80;
    while ( (*(_DWORD *)(v5 + 56) & *v8) != *v8 )
    {
      ++v7;
      v8 += 3;
      if ( v7 >= 6 )
        goto LABEL_7;
    }
    v6 = dword_180580F80[3 * v7 + 1];
LABEL_7:
    if ( v6 != -1 )
      return v6;
    v9 = dword_180580EF0;
    while ( (*(_DWORD *)(v5 + 52) & *v9) != *v9 )
    {
      v4 = (unsigned int)(v4 + 1);
      v9 += 3;
      if ( (unsigned int)v4 >= 0xC )
        goto LABEL_13;
    }
    v3 = dword_180580EF0[3 * v4 + 1];
LABEL_13:
    if ( v3 == -1 )
      return 11LL;
  }
  else
  {
    v11 = dword_180580E00;
    while ( (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & *v11) != *v11 )
    {
      v4 = (unsigned int)(v4 + 1);
      v11 += 3;
      if ( (unsigned int)v4 >= 0xE )
        goto LABEL_21;
    }
    v3 = dword_180580E00[3 * v4 + 1];
LABEL_21:
    if ( v3 == -1 )
      return 11;
  }
  return v3;
}
