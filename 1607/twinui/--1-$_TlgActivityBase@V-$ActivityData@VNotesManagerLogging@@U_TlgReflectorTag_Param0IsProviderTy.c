/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1804403B8
 * Callers:
 *     _wil::ActivityBase_NotesManagerLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_NotesManagerLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_NotesManagerLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1804402A4 (_wil--ActivityBase_NotesManagerLogging_1_70368744177664_5__TlgReflectorTag_Param0Is_ea_1804402A4.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@NotesManagerLogging@@KAPEAV1@XZ @ 0x1804429D0 (-Instance@NotesManagerLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct NotesManagerLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = NotesManagerLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
