/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ @ 0x1803A7320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1803D7178 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1803D7E74 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1803D913C (-reset@-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@.c)
 */

void __fastcall std::_Ref_count_obj<InputGlobalToolHandler>::_Destroy(__int64 a1)
{
  CBacklightController **v1; // rdi
  CBacklightController *v3; // rcx
  unsigned int v4; // edx

  v1 = (CBacklightController **)(a1 + 32);
  v3 = *(CBacklightController **)(a1 + 32);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    std::unique_ptr<CBacklightController>::reset(v1, 0LL);
  }
  std::wstring::_Tidy((_QWORD *)(a1 + 144), 1, 0LL);
  std::vector<HWND__ *>::_Tidy(a1 + 96);
  std::vector<HWND__ *>::_Tidy(a1 + 72);
  std::vector<HWND__ *>::_Tidy(a1 + 48);
  if ( *v1 )
    CBacklightController::`scalar deleting destructor'(*v1, v4);
}
