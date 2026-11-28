/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180461578
 * Callers:
 *     _wil::ActivityBase_FileExplorerLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_FileExplorerLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_FileExplorerLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1804612EC (_wil--ActivityBase_FileExplorerLogging_1_70368744177664_5__TlgReflectorTag_Param0Is_ea_1804612EC.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180467760 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct FileExplorerLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = FileExplorerLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
