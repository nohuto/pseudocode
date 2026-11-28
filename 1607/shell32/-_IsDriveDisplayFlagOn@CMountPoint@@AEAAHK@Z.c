/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x1802E3620
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802E2B80 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802E3370 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 */

__int64 __fastcall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, int a2)
{
  int Value; // ebx
  LSTATUS ValueFromHKCUHKLM; // eax
  int v6; // ecx
  __int64 v7; // rbx
  _DWORD *v8; // rsi
  int v9; // ebp
  _QWORD *v10; // r14
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1806BB228 )
  {
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"ShowDriveLettersFirst",
                          24,
                          0LL,
                          &dword_1806C067C,
                          &pcbData);
    v6 = dword_1806C067C;
    dword_1806BB228 = Value;
    if ( ValueFromHKCUHKLM )
      v6 = 0;
    dword_1806C067C = v6;
  }
  v7 = 5LL;
  v8 = dword_1806C0668;
  v9 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_1806BB22C != v9 )
  {
    v10 = &off_1805D6220;
    do
    {
      *v8++ = SHWindowsPolicy(*v10++);
      --v7;
    }
    while ( v7 );
    dword_1806BB22C = v9;
  }
  v11 = 0;
  switch ( a2 )
  {
    case 1:
      v11 = dword_1806C067C & 1;
      break;
    case 2:
      v11 = dword_1806C067C & 4;
      break;
    case 3:
      v11 = dword_1806C067C & 2;
      break;
  }
  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 368LL))(this) )
  {
    LOBYTE(v12) = dword_1806C0678;
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this);
    v12 = dword_1806C0668[(unsigned int)_DoDWORDMapping(v13, (const struct TWODWORDS *)&unk_180641638, 4u, 0)];
  }
  v14 = a2 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          v18 = (unsigned __int8)~(_BYTE)v12 >> 2;
          return v18 & 1;
        }
        if ( v17 == 1 )
        {
          v18 = (unsigned __int8)~(_BYTE)v12 >> 4;
          return v18 & 1;
        }
      }
      else if ( (v12 & 1) != 0 )
      {
        return 0;
      }
    }
    else if ( (v12 & 2) != 0 )
    {
      return 1;
    }
  }
  else if ( (v12 & 2) != 0 )
  {
    return 1;
  }
  return v11;
}
