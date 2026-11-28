/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x180165B9C
 * Callers:
 *     s_InitThread @ 0x180165B00 (s_InitThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x180165D44 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x180165D88 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x180166124 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CSettingsFlow *this)
{
  struct IUnknown *v2; // rbx
  CSettingsFlowController *v3; // rax
  CAgileObjectContainer *v4; // rcx
  unsigned int v5; // ebx
  struct IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (CSettingsFlowController *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = (struct IUnknown *)CSettingsFlowController::CSettingsFlowController(v3);
  v7 = v2;
  if ( v2 )
  {
    v4 = (CAgileObjectContainer *)*((_QWORD *)this + 14);
    if ( v4 )
    {
      *((_QWORD *)this + 14) = 0LL;
      CAgileObjectContainer::Release(v4);
    }
    v5 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v2);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&v7);
  return v5;
}
