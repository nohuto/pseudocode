/*
 * XREFs of ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x180414588
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x180414394 (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitAccName@CItemTile@@AEAAJXZ @ 0x1804158C8 (-_InitAccName@CItemTile@@AEAAJXZ.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x180415980 (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x180415AB4 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180415CA8 (-_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x180415FB8 (-_InitKeepAll@CItemTile@@AEAAJXZ.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x18041629C (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x180416398 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180416628 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     FreeConfirmConflictItem @ 0x180416BC4 (FreeConfirmConflictItem.c)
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
  _QWORD *v7; // rdi
  int v11; // ebx
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // r15d
  bool v16; // r8
  int inited; // eax
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-40h] BYREF
  CONFIRM_CONFLICT_ITEM v20; // [rsp+38h] [rbp-38h] BYREF

  v7 = (_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 192) = a5;
  *(_DWORD *)(a1 + 196) = a6;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 200), a7);
  v11 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a2, 0LL);
  if ( v11 >= 0 )
  {
    v12 = 0LL;
    v13 = 0;
    v14 = 1;
    while ( v14 != a5 )
    {
      v14 = *((_DWORD *)&unk_1806990E0 + 4 * ++v13);
      if ( !v14 )
        goto LABEL_7;
    }
    v12 = (const unsigned __int16 *)*((_QWORD *)&unk_1806990E0 + 2 * v13 + 1);
LABEL_7:
    v11 = DirectUI::DUIXmlParser::CreateElement(a4, v12, (struct DirectUI::Element *)a1, 0LL, 0LL, &v19);
    if ( v11 >= 0 )
    {
      v15 = *(_DWORD *)(a1 + 196);
      if ( v15 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)*v7 + 32LL))(
                *v7,
                (unsigned int)v15,
                &v20);
        if ( v11 >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName((CItemTile *)a1, &v20);
            CItemTile::_InitPath((CItemTile *)a1, &v20, 1);
            v16 = 1;
          }
          else
          {
            CItemTile::_InitIcon((CItemTile *)a1, &v20);
            CItemTile::_InitName((CItemTile *)a1, &v20);
            CItemTile::_InitPath((CItemTile *)a1, &v20, 0);
            CItemTile::_InitSize((CItemTile *)a1, &v20);
            v16 = 0;
          }
          CItemTile::_InitDate((CItemTile *)a1, &v20, v16);
          FreeConfirmConflictItem(&v20);
        }
        goto LABEL_23;
      }
      if ( v15 != -1 )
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
