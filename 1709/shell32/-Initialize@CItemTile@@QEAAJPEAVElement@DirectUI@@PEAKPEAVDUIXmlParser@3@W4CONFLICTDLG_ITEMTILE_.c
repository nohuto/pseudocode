/*
 * XREFs of ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803A4C50
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x1803A4980 (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x1801A2C78 (FreeConfirmConflictItem.c)
 *     ?_InitAccName@CItemTile@@AEAAJXZ @ 0x1803A5E14 (-_InitAccName@CItemTile@@AEAAJXZ.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803A5EC4 (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803A5FEC (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803A61D4 (-_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1803A64A4 (-_InitKeepAll@CItemTile@@AEAAJXZ.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803A674C (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803A6840 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803A6AC4 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 */

__int64 __fastcall CItemTile::Initialize(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        DirectUI::DUIXmlParser *a4,
        int a5,
        int a6,
        struct IUnknown *a7)
{
  _QWORD *v7; // r14
  int v11; // ebx
  unsigned int v12; // edx
  const unsigned __int16 *v13; // r10
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  bool v17; // r8
  int inited; // eax
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-40h] BYREF
  CONFIRM_CONFLICT_ITEM v21; // [rsp+38h] [rbp-38h] BYREF

  v7 = (_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 192) = a5;
  *(_DWORD *)(a1 + 196) = a6;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 200), a7);
  v11 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a2, 0LL);
  if ( v11 >= 0 )
  {
    v12 = 0;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 1;
    while ( v15 != a5 )
    {
      v14 = ++v12;
      v15 = *((_DWORD *)&unk_18052CA00 + 4 * v12);
      if ( !v15 )
        goto LABEL_7;
    }
    v13 = (const unsigned __int16 *)*((_QWORD *)&unk_18052CA00 + 2 * v14 + 1);
LABEL_7:
    v11 = DirectUI::DUIXmlParser::CreateElement(a4, v13, (struct DirectUI::Element *)a1, 0LL, 0LL, &v20);
    if ( v11 >= 0 )
    {
      v16 = *(unsigned int *)(a1 + 196);
      if ( (int)v16 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)*v7 + 32LL))(
                *v7,
                v16,
                &v21);
        if ( v11 >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName((CItemTile *)a1, &v21);
            CItemTile::_InitPath((CItemTile *)a1, &v21, 1);
            v17 = 1;
          }
          else
          {
            CItemTile::_InitIcon((CItemTile *)a1, &v21);
            CItemTile::_InitName((CItemTile *)a1, &v21);
            CItemTile::_InitPath((CItemTile *)a1, &v21, 0);
            CItemTile::_InitSize((CItemTile *)a1, &v21);
            v17 = 0;
          }
          CItemTile::_InitDate((CItemTile *)a1, &v21, v17);
          FreeConfirmConflictItem((LPVOID *)&v21.pShellItem);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v16 != -1 )
      {
        v11 = -2147024809;
        goto LABEL_23;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        inited = CItemTile::_InitAlternateName((CItemTile *)a1);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_23:
          CItemTile::_InitAccName((CItemTile *)a1);
          return (unsigned int)v11;
        }
        inited = CItemTile::_InitKeepAll((CItemTile *)a1);
      }
      v11 = inited;
      goto LABEL_23;
    }
  }
  return (unsigned int)v11;
}
