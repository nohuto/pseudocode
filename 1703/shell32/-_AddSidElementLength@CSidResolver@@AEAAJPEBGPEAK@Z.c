/*
 * XREFs of ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x1802638E0
 * Callers:
 *     ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x180262F50 (-GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180263EE0 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CSidResolver::_AddSidElementLength(CSidResolver *this, const unsigned __int16 *a2, unsigned int *a3)
{
  signed int ComputerAccountDomainName; // r9d
  unsigned __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned __int64 v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  int v14; // edx
  unsigned int v15; // eax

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
      if ( v9 > 0xFFFFFFFF )
      {
        *((_DWORD *)this + 8) = -1;
        ComputerAccountDomainName = -2147024362;
      }
      else
      {
        *((_DWORD *)this + 8) = v9;
        ComputerAccountDomainName = 0;
      }
    }
    if ( ComputerAccountDomainName >= 0 )
    {
      v10 = *a3;
      v11 = -1;
      v12 = *a3 + *((_DWORD *)this + 8) + 1;
      if ( v12 >= *a3 )
        v11 = *a3 + *((_DWORD *)this + 8) + 1;
      ComputerAccountDomainName = v12 < v10 ? 0x80070216 : 0;
      *a3 = v11;
      if ( v12 >= v10 )
      {
        do
          ++v7;
        while ( a2[v7] );
        if ( v7 > 0xFFFFFFFF )
        {
          LODWORD(v7) = -1;
          ComputerAccountDomainName = -2147024362;
        }
        else
        {
          ComputerAccountDomainName = 0;
        }
        if ( ComputerAccountDomainName >= 0 )
        {
          v13 = v7 + 1;
          v14 = -1;
          if ( (int)v7 + 1 >= (unsigned int)v7 )
            v14 = v7 + 1;
          ComputerAccountDomainName = v13 < (unsigned int)v7 ? 0x80070216 : 0;
          if ( v13 >= (unsigned int)v7 )
          {
            v15 = *a3 + v14;
            if ( v15 >= *a3 )
              v8 = *a3 + v14;
            ComputerAccountDomainName = v15 < *a3 ? 0x80070216 : 0;
            *a3 = v8;
          }
        }
      }
    }
  }
  return (unsigned int)ComputerAccountDomainName;
}
