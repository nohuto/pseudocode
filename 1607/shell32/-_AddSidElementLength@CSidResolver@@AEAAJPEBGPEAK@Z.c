/*
 * XREFs of ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x18030F8DC
 * Callers:
 *     ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x18030EFC0 (-GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x18030FEB0 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CSidResolver::_AddSidElementLength(CSidResolver *this, const unsigned __int16 *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rax
  unsigned int v9; // edx
  unsigned int v10; // eax

  result = CSidResolver::_GetComputerAccountDomainName(this);
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    if ( !*((_DWORD *)this + 8) )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)(*((_QWORD *)this + 3) + 2 * v8) );
      if ( v8 > 0xFFFFFFFF )
      {
        *((_DWORD *)this + 8) = -1;
        result = 2147942934LL;
      }
      else
      {
        *((_DWORD *)this + 8) = v8;
        result = 0LL;
      }
    }
    if ( (int)result >= 0 )
    {
      v9 = *a3 + *((_DWORD *)this + 8) + 1;
      if ( v9 >= *a3 )
      {
        *a3 = v9;
        do
          ++v7;
        while ( a2[v7] );
        if ( v7 > 0xFFFFFFFF || (int)v7 + 1 < (unsigned int)v7 )
          return 2147942934LL;
        v10 = v9 + v7 + 1;
        if ( v10 >= v9 )
        {
          *a3 = v10;
          return 0LL;
        }
      }
      *a3 = -1;
      return 2147942934LL;
    }
  }
  return result;
}
