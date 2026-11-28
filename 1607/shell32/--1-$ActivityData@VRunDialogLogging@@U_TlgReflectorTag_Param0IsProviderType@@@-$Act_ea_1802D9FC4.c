/*
 * XREFs of ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802D9FC4
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802DA040 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802DBB00 (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0I_ea_1802DBB00.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9AEC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x18013810C (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18026997C (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<RunDialogLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  int v2; // eax
  const struct _TlgProvider_t **v3; // rax

  wil::details::shared_buffer::reset((void **)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = `RunDialogLogging::Instance'::`2'::`local static guard';
    *(_DWORD *)a1 = 2;
    if ( (v2 & 1) == 0 )
    {
      `RunDialogLogging::Instance'::`2'::`local static guard' = v2 | 1;
      atexit(`RunDialogLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v3 = (const struct _TlgProvider_t **)wil::details::static_lazy<RunDialogLogging>::get();
    _TlgWriteActivityAutoStop<35184372088832,5>(v3[1]);
  }
  *(_DWORD *)a1 = 3;
}
