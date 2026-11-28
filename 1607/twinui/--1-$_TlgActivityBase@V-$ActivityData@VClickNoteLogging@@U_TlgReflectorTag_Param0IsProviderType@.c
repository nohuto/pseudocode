/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1804B48D8
 * Callers:
 *     _wil::ActivityBase_ClickNoteLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_ClickNoteLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_ClickNoteLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1804B48A4 (_wil--ActivityBase_ClickNoteLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_--A.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@ClickNoteLogging@@KAPEAV1@XZ @ 0x1804BB434 (-Instance@ClickNoteLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct ClickNoteLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = ClickNoteLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
