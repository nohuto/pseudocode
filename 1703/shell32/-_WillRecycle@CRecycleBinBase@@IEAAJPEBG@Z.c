/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800559CC
 * Callers:
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x180055CC0 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x18040A2A0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180055A5C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180055F28 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(CRecycleBinBase *this, LPCWCH lpString2)
{
  int v4; // ebx
  int Value; // eax

  v4 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    Value = SHGlobalCounterGetValue(*((const SHGLOBALCOUNTER *)this + 27));
    if ( Value > *((_DWORD *)this + 28) )
    {
      *((_DWORD *)this + 28) = Value;
      CRecycleBinBase::_LoadVolumePolicyAndSettings(this);
    }
    if ( *((_DWORD *)this + 20) || !*((_QWORD *)this + 11) )
      return (unsigned int)-2144927690;
    if ( !lpString2 )
      return 0;
    if ( (PathComparePaths(*((LPCWCH *)this + 6), lpString2) & 0xA) != 0
      || (PathComparePaths(lpString2, *((LPCWCH *)this + 6)) & 0xA) != 0 )
    {
      return (unsigned int)-2144927690;
    }
  }
  return (unsigned int)v4;
}
