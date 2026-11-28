/*
 * XREFs of ?GetMaxCapacityRange@CRecycleBinBase@@UEAAJPEA_K0@Z @ 0x180409D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x18001E174 (-_GetDiskSize@CRecycleBinBase@@IEAA_KXZ.c)
 */

__int64 __fastcall CRecycleBinBase::GetMaxCapacityRange(CRecycleBinBase *this, unsigned __int64 *a2, LPCWSTR *a3)
{
  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  *a2 = 0x100000LL;
  *a3 = CRecycleBinBase::_GetDiskSize((LPCWSTR *)this);
  return 0LL;
}
