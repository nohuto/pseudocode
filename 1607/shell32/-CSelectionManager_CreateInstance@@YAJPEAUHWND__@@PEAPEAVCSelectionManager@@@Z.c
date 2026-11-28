/*
 * XREFs of ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18007C584
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BF4D4 (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CSelectionManager@@QEAAJXZ @ 0x18007C628 (-Init@CSelectionManager@@QEAAJXZ.c)
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x18007C8A0 (-Release@CSelectionManager@@UEAAKXZ.c)
 */

__int64 __fastcall CSelectionManager_CreateInstance(HWND a1, struct CSelectionManager **a2)
{
  int v4; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (volatile signed __int32 *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CSelectionManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 8) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CSelectionManager::Init((CSelectionManager *)v6);
    if ( v4 >= 0 )
    {
      *a2 = (struct CSelectionManager *)v6;
      _InterlockedIncrement(v6 + 2);
    }
    CSelectionManager::Release((CSelectionManager *)v6);
  }
  return (unsigned int)v4;
}
