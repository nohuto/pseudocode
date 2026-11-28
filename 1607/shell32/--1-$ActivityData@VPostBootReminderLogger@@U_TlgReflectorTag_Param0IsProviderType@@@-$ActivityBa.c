/*
 * XREFs of ??1?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18037EC40
 * Callers:
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ @ 0x18037ECBC (--1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180381390 (-reset@-$shared_object@V-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProvid.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9AEC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18026AC4C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@XZ @ 0x1803812F8 (-get@-$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@XZ.c)
 */

void __fastcall wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  int v2; // eax
  __int64 v3; // rax

  wil::details::shared_buffer::reset((void **)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = `PostBootReminderLogger::Instance'::`2'::`local static guard';
    *(_DWORD *)a1 = 2;
    if ( (v2 & 1) == 0 )
    {
      `PostBootReminderLogger::Instance'::`2'::`local static guard' = v2 | 1;
      atexit(`PostBootReminderLogger::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v3 = wil::details::static_lazy<PostBootReminderLogger>::get();
    _TlgWriteActivityAutoStop<70368744177664,5>(*(const struct _TlgProvider_t **)(v3 + 8));
  }
  *(_DWORD *)a1 = 3;
}
