/*
 * XREFs of ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802830C0
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180158E20 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x180257050 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18028A888 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x18028C7F8 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 */

__int64 __fastcall CDefView::MoveObjects(
        struct IViewSettings **this,
        const struct _ITEMID_CHILD **a2,
        unsigned int a3,
        int a4)
{
  unsigned __int64 v4; // rsi
  CDefView *v7; // rbp
  void *v8; // rcx
  __int64 v9; // r14
  int v10; // ebx
  int *v11; // rsi
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  int v15; // [rsp+40h] [rbp-48h]

  v4 = a3;
  if ( a4 != -1 )
  {
    v7 = (CDefView *)(this - 4);
    if ( (unsigned int)CDefView::_IsInsertMarkView(this - 4) )
    {
      hMem = 0LL;
      v9 = (unsigned int)v4;
      if ( is_mul_ok(v4, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v8, 64, 4 * v4, &hMem) >= 0 )
      {
        v10 = 0;
        if ( (_DWORD)v4 )
        {
          v11 = (int *)hMem;
          do
          {
            if ( (int)CDefView::_FindItemAndIndex(v7, *a2, (struct tagLCITEM *)&v14) >= 0 )
            {
              if ( v15 != -1 )
              {
                ++v10;
                *v11++ = v15;
              }
              SafeRelease<IShellItemArray>(&v14);
              v15 = -1;
            }
            ++a2;
            --v9;
          }
          while ( v9 );
          if ( v10 )
            CDefView::_MoveItems(v7, a4, (const int *)hMem, v10, 0LL);
        }
        LocalFree(hMem);
      }
    }
  }
  return 0LL;
}
