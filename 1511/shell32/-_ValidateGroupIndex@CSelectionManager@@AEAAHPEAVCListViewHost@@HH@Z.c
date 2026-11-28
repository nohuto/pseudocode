/*
 * XREFs of ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x1800CEF58
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800CEFB8 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 * Callees:
 *     ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x180044E30 (-GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x1804411D0 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CSelectionManager::_ValidateGroupIndex(
        CSelectionManager *this,
        struct CListViewHost *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  CListViewHost *v8; // r15
  unsigned int v9; // esi
  int v10; // edi
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+24h] [rbp-34h] BYREF

  v4 = -1;
  if ( (*((_DWORD *)a2 + 70) & 0x800) != 0 )
  {
    v8 = (struct CListViewHost *)((char *)a2 + 16);
    v9 = -1;
    if ( (int)CListViewHost::GetItemGroupCount((struct CListViewHost *)((char *)a2 + 16), a3, &v12) < 0 )
      return v9;
    v10 = 0;
    if ( v12 <= 0 )
    {
      return v9;
    }
    else
    {
      while ( v4 == -1 )
      {
        if ( (int)CListViewHost::GetItemGroup(v8, a3, v10, &v11) >= 0 )
        {
          if ( a4 == v11 )
          {
            v4 = a4;
          }
          else if ( !v10 )
          {
            v9 = v11;
          }
        }
        if ( ++v10 >= v12 )
        {
          if ( v4 != -1 )
            return v4;
          return v9;
        }
      }
    }
  }
  return v4;
}
