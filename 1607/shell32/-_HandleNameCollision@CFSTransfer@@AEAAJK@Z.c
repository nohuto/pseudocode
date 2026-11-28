/*
 * XREFs of ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804589C8
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18045858C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18017A69C (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180192FA0 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804563CC (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x18045949C (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 */

__int64 __fastcall CFSTransfer::_HandleNameCollision(CFSTransfer *this, char a2)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rsi
  bool UniqueDestName; // al
  int v7; // ecx
  struct IShellItem *v9; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+30h] [rbp-268h] BYREF

  v4 = 2555907;
  if ( !*((_DWORD *)this + 45) )
  {
    v5 = (const WCHAR *)((char *)this + 296);
    *((_DWORD *)this + 45) = 1;
    if ( StrCmpICW((LPCWSTR)this + 148, L"desktop.ini") )
    {
      if ( (a2 & 1) != 0 && *((_QWORD *)this + 33) && (int)CFSTransfer::_GetItemDest(this, v5, 0, &v9) >= 0 )
      {
        IShellItem_GetFindData(v9, &v10);
        if ( (unsigned int)ResolveShortNameCollisions(*((char **)this + 33), v5, &v10) )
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
