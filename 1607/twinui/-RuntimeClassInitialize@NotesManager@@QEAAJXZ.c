/*
 * XREFs of ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x1800CF724
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019A5C4 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x1800CF0F0 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ @ 0x1800D706C (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::RuntimeClassInitialize(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int updated; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v6; // r9
  int v8[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v8 = GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v9 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (NotesManager *)((char *)this + 56),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
         1u);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FE,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2,
      v8[0]);
    return v3;
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::__private_IsEnabledPreCheck();
    updated = NotesManager::_UpdateNotesApplicationName(this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x708,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)updated,
        v8[0]);
    ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_PositionChangingTimerCallback, this, 0LL);
    *((_QWORD *)this + 30) = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x70B,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
    return 0LL;
  }
}
