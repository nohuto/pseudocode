/*
 * XREFs of ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x18034A680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@SA?AV01@XZ @ 0x180342434 (--$Start@$$V@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x180344960 (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

__int64 __fastcall NotesManager::SetThumbnailImageForTaskSwitcher(
        NotesManager *this,
        IAppLayoutItem *thumbnail,
        bool a3)
{
  unsigned int v5; // edi
  HRESULT v6; // edx
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher activity; // [rsp+20h] [rbp-168h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::Start<>(&activity, (__int64)thumbnail, a3);
  v5 = 0;
  if ( LOBYTE(this->m_timeKeeper.m_startTime) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)&this->m_frameUserAttemptedToClose);
    Microsoft::WRL::ComPtr<IStream>::operator=(
      (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_privilegedPresentationOperations,
      thumbnail);
    LOBYTE(this->m_appFrameFactory.ptr_) = 1;
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v6);
    if ( this != (NotesManager *)-448LL )
      ReleaseSRWLockExclusive((PSRWLOCK)&this->m_frameUserAttemptedToClose);
  }
  else
  {
    v5 = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x955u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147467263);
  }
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::~SetThumbnailImageForTaskSwitcher(&activity);
  return v5;
}
