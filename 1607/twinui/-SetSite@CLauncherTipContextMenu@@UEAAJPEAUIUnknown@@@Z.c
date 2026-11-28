/*
 * XREFs of ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1800CE180
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::SetSite(CLauncherTipContextMenu *this, struct IUnknown *a2)
{
  CPenWorkspaceExperienceManager **v2; // r14
  char v5; // bp
  LANGID ThreadUILanguage_0; // ax
  __int64 v8; // rcx
  HMENU v9; // rcx
  HMENU v10; // rcx
  HWND v11; // rcx

  v2 = (CPenWorkspaceExperienceManager **)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v5 = 1, !a2) )
    v5 = 0;
  if ( *v2 && !a2 )
  {
    if ( *((_QWORD *)this + 13) )
    {
      *((_BYTE *)this + 290) = 1;
      (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(**((_QWORD **)this + 13) + 32LL))(
        *((_QWORD *)this + 13),
        &GUID_NULL,
        -1LL,
        0LL);
      v8 = *((_QWORD *)this + 13);
      if ( v8 )
      {
        *((_QWORD *)this + 13) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = (HMENU)*((_QWORD *)this + 37);
    if ( v9 )
    {
      DestroyMenu(v9);
      *((_QWORD *)this + 37) = 0LL;
    }
    v10 = (HMENU)*((_QWORD *)this + 38);
    if ( v10 )
    {
      DestroyMenu(v10);
      *((_QWORD *)this + 38) = 0LL;
    }
    v11 = (HWND)*((_QWORD *)this + 12);
    if ( v11 )
    {
      DestroyWindow(v11);
      *((_QWORD *)this + 12) = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (CPenWorkspaceExperienceManager *)a2);
  if ( v5 )
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    *((_BYTE *)this + 312) = (unsigned int)IsBiDiLocale(ThreadUILanguage_0) != 0;
  }
  return 0LL;
}
