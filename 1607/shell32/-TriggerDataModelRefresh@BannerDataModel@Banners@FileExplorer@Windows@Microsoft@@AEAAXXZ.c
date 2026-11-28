/*
 * XREFs of ?TriggerDataModelRefresh@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18003E01C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_637d333d717f0761b8261b37cfb60cc3_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x18008E2E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_637d333d717f0761b8261b37cfb60cc3_@@$0A@@wistd@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::TriggerDataModelRefresh(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 8);
  pftDueTime = (_FILETIME)-20000000LL;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
}
