/*
 * XREFs of ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CD30
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A8B0 (-IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18010D584 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenExit(CGlobalRudeWindowManager *this, HWND a2)
{
  RudeWindowWin32Functions *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsOverpanning; // al
  HWND v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v4 = (RudeWindowWin32Functions *)*((_QWORD *)this + 89);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 104LL);
  if ( (char *)v5 == (char *)RudeWindowWin32Functions::IsOverpanning )
    IsOverpanning = RudeWindowWin32Functions::IsOverpanning(v4, a2);
  else
    IsOverpanning = v5();
  if ( !IsOverpanning )
  {
    if ( std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
           (char *)this + 568,
           &v7) )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState(
        (HRESULT (__fastcall ****)(CEnumerableObjectCollection *, const struct _GUID *, void **))this,
        7,
        (__int64)a2);
    }
  }
}
