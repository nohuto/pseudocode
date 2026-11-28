/*
 * XREFs of ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x180260724
 * Callers:
 *     ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x18025FC10 (-GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180260D24 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CSidResolver::_AddSidElementLength(CSidResolver *this, const unsigned __int16 *a2, unsigned int *a3)
{
  signed int ComputerAccountDomainName; // r9d
  unsigned __int64 v7; // r11
  unsigned int v8; // r10d
  unsigned __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // edx
  unsigned int v17; // eax

  ComputerAccountDomainName = CSidResolver::_GetComputerAccountDomainName(this);
  if ( ComputerAccountDomainName >= 0 )
  {
    v7 = -1LL;
    v8 = -1;
    if ( !*((_DWORD *)this + 8) )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(*((_QWORD *)this + 3) + 2 * v9) );
      v10 = -1;
      if ( v9 <= 0xFFFFFFFF )
        v10 = v9;
      *((_DWORD *)this + 8) = v10;
      ComputerAccountDomainName = v9 > 0xFFFFFFFF ? 0x80070216 : 0;
    }
    if ( ComputerAccountDomainName >= 0 )
    {
      v11 = *a3;
      v12 = -1;
      v13 = *a3 + *((_DWORD *)this + 8) + 1;
      if ( v13 >= *a3 )
        v12 = *a3 + *((_DWORD *)this + 8) + 1;
      ComputerAccountDomainName = v13 < v11 ? 0x80070216 : 0;
      *a3 = v12;
      if ( v13 >= v11 )
      {
        do
          ++v7;
        while ( a2[v7] );
        v14 = -1;
        if ( v7 <= 0xFFFFFFFF )
          v14 = v7;
        ComputerAccountDomainName = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
        if ( v7 <= 0xFFFFFFFF )
        {
          v15 = v14 + 1;
          v16 = -1;
          if ( v14 + 1 >= v14 )
            v16 = v14 + 1;
          ComputerAccountDomainName = v15 < v14 ? 0x80070216 : 0;
          if ( v15 >= v14 )
          {
            v17 = *a3 + v16;
            if ( v17 >= *a3 )
              v8 = *a3 + v16;
            ComputerAccountDomainName = v17 < *a3 ? 0x80070216 : 0;
            *a3 = v8;
          }
        }
      }
    }
  }
  return (unsigned int)ComputerAccountDomainName;
}
