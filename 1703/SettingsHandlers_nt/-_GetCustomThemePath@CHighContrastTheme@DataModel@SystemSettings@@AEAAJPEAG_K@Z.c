/*
 * XREFs of ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x180077C04
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800752AC (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180075798 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180077DE8 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
        SystemSettings::DataModel::CHighContrastTheme *this,
        unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  unsigned __int16 *v5; // rcx
  int v6; // ecx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r8
  char *v11; // r9
  unsigned __int16 v12; // dx

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0LL, 0LL, a2, 260);
  if ( (int)result >= 0 )
  {
    v4 = 260LL;
    v5 = a2;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    v6 = -2147024809;
    if ( v4 )
    {
      v6 = 0;
      v7 = 260 - v4;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v6 >= 0 )
    {
      v8 = &a2[v7];
      v6 = 0;
      v9 = 260 - v7;
      if ( 260 == v7 )
        goto LABEL_16;
      v10 = 2147483646LL;
      v11 = (char *)((char *)L"\\Microsoft\\Windows\\Themes" - (char *)v8);
      while ( v10 )
      {
        v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        if ( !--v9 )
          goto LABEL_16;
      }
      if ( !v9 )
      {
LABEL_16:
        --v8;
        v6 = -2147024774;
      }
      *v8 = 0;
    }
    return (unsigned int)v6;
  }
  return result;
}
