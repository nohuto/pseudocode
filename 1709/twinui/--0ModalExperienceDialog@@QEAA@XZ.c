/*
 * XREFs of ??0ModalExperienceDialog@@QEAA@XZ @ 0x1802D4D2C
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802D3494 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802D4AE4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@V-$ChainLink@VObjectWithSrwLock@@@Chai.c)
 */

void __fastcall ModalExperienceDialog::ModalExperienceDialog(ModalExperienceDialog *this)
{
  unsigned int v2; // eax

  *(_QWORD *)this->gap10 = &ModalExperienceDialog::`vbtable';
  *(_QWORD *)&this->gap104[4] = 0LL;
  *(_QWORD *)&this->gap104[12] = ObjectWithClassName::`vftable';
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,Microsoft::WRL::FtmBase>(this);
  this->__vftable = (ModalExperienceDialog_vtbl *)ModalExperienceDialog::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Chaining::IChainLink>'};
  *(_QWORD *)&this->gap3A[6] = ModalExperienceDialog::`vftable';
  *(_QWORD *)&this->gap3A[14] = ModalExperienceDialog::`vftable'{for `ILightDismissNotification'};
  *(_QWORD *)this->_bytes_50 = ModalExperienceDialog::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 8LL)] = ModalExperienceDialog::`vftable'{for `ObjectWithClassName'};
  *(_QWORD *)this->gap88 = 0LL;
  *(_QWORD *)&this->gap88[8] = 0LL;
  *(_QWORD *)this->m_viewInfo = 0LL;
  this->m_modalHelper.m_proxyModalWindow.ptr_ = 0LL;
  this->m_modalHelper.m_popupClient.ptr_ = 0LL;
  this->m_modalHelper.m_modalWindow = 0LL;
  this->m_modalHelper.m_originalOwnerWindow = 0LL;
  this->m_modalHelper.m_ownerWindow = 0LL;
  *(_WORD *)&this->m_modalHelper.m_needToEnableOwner = 0;
  this->m_configFlags = None;
  this->m_isChainInitialized = 0;
  this->m_targetOwnerChainLink.ptr_ = 0LL;
  this->m_popupClient.ptr_ = 0LL;
  this->m_popupClientEventToken.value = 0LL;
  v2 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  this->m_dialogSuppressionFlags = None;
  this->m_popupTaskContext = v2;
  this->m_lightDismissProvider._spAgileReference.ptr_ = 0LL;
  this->m_lightDismissCookie = 0;
}
