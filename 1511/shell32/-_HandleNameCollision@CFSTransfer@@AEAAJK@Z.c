/*
 * XREFs of ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x18043CAD8
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18043C67C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804390B0 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18043C1C4 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x18043DAE0 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 *     IShellItem_GetFindData @ 0x180506C28 (IShellItem_GetFindData.c)
 */

__int64 __fastcall CFSTransfer::_HandleNameCollision(CFSTransfer *this, char a2)
{
  unsigned int v4; // esi
  const WCHAR *v5; // rdi
  bool UniqueDestName; // al
  int v7; // ecx
  struct IShellItem *v9; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+30h] [rbp-268h] BYREF

  v4 = 2555907;
  if ( !*((_DWORD *)this + 38) )
  {
    v5 = (const WCHAR *)((char *)this + 264);
    *((_DWORD *)this + 38) = 1;
    if ( StrCmpICW((LPCWSTR)this + 132, L"desktop.ini") )
    {
      if ( (a2 & 1) != 0 && *((_QWORD *)this + 29) && (int)CFSTransfer::_GetItemDest(this, v5, 0, &v9) >= 0 )
      {
        IShellItem_GetFindData(v9, &v10);
        if ( (unsigned int)ResolveShortNameCollisions(*((char **)this + 29), v5, &v10) )
        {
          v4 = 2555908;
        }
        else
        {
          UniqueDestName = CFSTransfer::_MakeUniqueDestName(this);
          v7 = 2555907;
          if ( UniqueDestName )
            v7 = 2555908;
          v4 = v7;
        }
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  return v4;
}
