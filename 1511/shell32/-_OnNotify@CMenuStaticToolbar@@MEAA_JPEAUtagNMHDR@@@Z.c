/*
 * XREFs of ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18011F3D0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18011EB90 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180120000 (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180551B80 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055A090 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z @ 0x18055A31C (-_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x18055A4F8 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x18055A778 (-_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 */

LRESULT __fastcall CMenuStaticToolbar::_OnNotify(CMenuStaticToolbar *this, LPARAM lParam)
{
  int v2; // r8d
  __int64 v3; // rdi
  DWORD MessagePos; // eax
  unsigned __int64 v9; // rdx
  CMenuStaticToolbar::CMenuStaticData *v10; // rcx
  int v11; // r8d

  v2 = *(_DWORD *)(lParam + 16);
  v3 = 0LL;
  if ( (unsigned int)(v2 + 950) > 0x32 )
  {
    switch ( v2 )
    {
      case -715:
        if ( (*((_DWORD *)this + 30) & 0x100) == 0 )
        {
          v10 = *(CMenuStaticToolbar::CMenuStaticData **)(lParam + 48);
          if ( v10 )
            CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v10, lParam);
        }
        return v3;
      case -728:
        return CMenuStaticToolbar::_OnAccelerator(this, (struct tagNMCHAR *)lParam);
      case -717:
        v11 = 1;
        break;
      case -716:
        v11 = 0;
        break;
      default:
        if ( v2 != -714 )
        {
          switch ( v2 )
          {
            case -712:
              *(_DWORD *)(lParam + 48) = CMenuStaticToolbar::QueryInterface(
                                           this,
                                           *(const struct _GUID **)(lParam + 32),
                                           (void **)(lParam + 40));
              return 1LL;
            case -19:
              SHSetWindowBits(*(_QWORD *)(lParam + 24), 4294967280LL, 1LL, 1LL);
              SendMessageW(*(HWND *)(lParam + 24), 0x403u, 2uLL, 0x7FFFLL);
              break;
            case -5:
              MessagePos = GetMessagePos();
              return CMenuStaticToolbar::_OnContextMenu(this, v9, MessagePos);
            default:
              return CMenuToolbarBase::_OnNotify(this, (struct tagNMHDR *)lParam);
          }
        }
        return v3;
    }
    CMenuStaticToolbar::_OnGetDispInfo(this, (struct tagNMHDR *)lParam, v11);
    return v3;
  }
  return SendMessageW(*((HWND *)this + 2), 0x4Eu, 0LL, lParam);
}
