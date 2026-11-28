/*
 * XREFs of ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1800322B8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006BAEC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x180077D48 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008A2A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x18008D4AC (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::OnAfterExpand(CProperTreeHost *this, IUnknown *a2)
{
  const struct _GUID *v4; // rdx
  _BYTE v6[8]; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItem *v8; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 14) )
    SendPerfSQMNavPaneAction((CProperTreeHost *)((char *)this - 328), 1u);
  if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
    && (int)CProperTreeHost::_GetViewItem((IUnknown **)this - 41, v4, (void **)&v8) >= 0 )
  {
    if ( ConvertItemEnumMode(FEM_NAVIGATION, v8, 0, &v7) >= 0 )
    {
      if ( (int)CompareItems(a2, (IUnknown *)v7, (enum COMPARE_ITEMS_RESULT *)v6) >= 0 && (v6[0] & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
          *((_QWORD *)this + 10),
          v7,
          16LL,
          16LL);
      ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return 0LL;
}
