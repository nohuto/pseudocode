/*
 * XREFs of SHEnumStringValueW @ 0x1800D4A54
 * Callers:
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1800B2FB8 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?GetNext@ImmersivePlacesReader@@UEAAJPEAPEAG@Z @ 0x1805A5EF0 (-GetNext@ImmersivePlacesReader@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnumStringValueW(
        HKEY a1,
        DWORD a2,
        WCHAR *a3,
        DWORD *a4,
        DWORD Type,
        LPBYTE lpData,
        unsigned int *cbData)
{
  unsigned int *v7; // rsi
  unsigned int v9; // ebx
  signed int v10; // edx
  LPBYTE v11; // rdi
  LSTATUS v12; // eax
  unsigned int v13; // r8d

  v7 = cbData;
  Type = 0;
  v9 = *cbData;
  if ( *cbData && *a4 )
  {
    if ( 2 * (unsigned __int64)v9 > 0xFFFFFFFF )
    {
      LODWORD(cbData) = -1;
      v10 = -2147024362;
    }
    else
    {
      LODWORD(cbData) = 2 * v9;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024809;
  }
  if ( v10 >= 0 )
  {
    v11 = lpData;
    v12 = RegEnumValueW(a1, a2, a3, a4, 0LL, &Type, lpData, (LPDWORD)&cbData);
    v10 = v12;
    if ( v12 > 0 )
      v10 = (unsigned __int16)v12 | 0x80070000;
    if ( v10 >= 0 )
    {
      if ( ((Type - 1) & 0xFFFFFFFA) != 0 || Type == 5 )
      {
        return (unsigned int)-2147023266;
      }
      else
      {
        v10 = 0;
        v13 = (unsigned int)cbData >> 1;
        if ( *(_WORD *)&v11[2 * ((unsigned int)cbData >> 1) - 2] )
        {
          if ( ++v13 > v9 )
            v10 = -2147024662;
          else
            *(_WORD *)&v11[2 * v13 - 2] = 0;
        }
        *v7 = v13;
      }
    }
  }
  return (unsigned int)v10;
}
