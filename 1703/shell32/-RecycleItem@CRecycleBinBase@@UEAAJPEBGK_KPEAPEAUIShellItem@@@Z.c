/*
 * XREFs of ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x18040A2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800559CC (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180231E88 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18040AF68 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::RecycleItem(
        HKEY *this,
        const unsigned __int16 *a2,
        DWORD dwFileAttributes,
        unsigned __int64 a4,
        struct IShellItem **a5)
{
  signed int RecycleItem; // ebx
  bool v10; // si
  HANDLE FirstFileW; // rax
  HKEY v12; // rcx
  HANDLE hFindFile[2]; // [rsp+30h] [rbp-2A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-298h] BYREF

  if ( a5 )
    *a5 = 0LL;
  RecycleItem = CRecycleBinBase::_WillRecycle((CRecycleBinBase *)this, a2);
  if ( RecycleItem >= 0 )
  {
    RecycleItem = (unsigned __int64)this[11] < a4 ? 0x800700DF : 0;
    if ( a4 <= (unsigned __int64)this[11] )
    {
      v10 = 0;
      if ( dwFileAttributes == -1 || (dwFileAttributes & 0x400) != 0 )
      {
        FirstFileW = FindFirstFileW(a2, &FindFileData);
        RecycleItem = ResultFromWin32Handle(FirstFileW, hFindFile);
        if ( RecycleItem < 0 )
          return (unsigned int)RecycleItem;
        dwFileAttributes = FindFileData.dwFileAttributes;
        v10 = (FindFileData.dwFileAttributes & 0x400) != 0 && FindFileData.dwReserved0 == -1879048166;
        FindClose(hFindFile[0]);
      }
      if ( RecycleItem >= 0 )
      {
        RecycleItem = CRecycleBinBase::_MakeRecycleItem((CRecycleBinBase *)this, a2, dwFileAttributes, a4, v10, a5);
        if ( RecycleItem >= 0 )
        {
          v12 = this[9];
          LODWORD(hFindFile[0]) = 1;
          RegSetValueExW(v12, L"NeedToPurge", 0, 4u, (const BYTE *)hFindFile, 4u);
        }
      }
    }
  }
  return (unsigned int)RecycleItem;
}
