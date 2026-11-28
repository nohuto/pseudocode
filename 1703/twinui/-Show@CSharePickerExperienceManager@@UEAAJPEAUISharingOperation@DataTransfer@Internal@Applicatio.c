/*
 * XREFs of ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18026DB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18026C210 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?EnsurePickerParentHasForeground@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@@Z @ 0x18026C3D4 (-EnsurePickerParentHasForeground@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18026C698 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18026CA2C (-HSTRINGtoUTF8@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAUHSTRING__@.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026DE78 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026E234 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::Show(
        CSharePickerExperienceManager *this,
        Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *sharingOperation,
        CDataTransferBrokerCallbacks *shareExperienceCallbacks,
        HSTRING correlationVector)
{
  CSharePickerExperienceManager *v8; // rcx
  HRESULT HasForeground; // ebx
  unsigned int v10; // edx
  HWND__ *v11; // rsi
  Microsoft::WRL::WeakRef *v12; // rax
  Microsoft::WRL::WeakRef *v13; // rax
  std::string *p_utf8cv; // rdx
  std::string *v15; // rax
  HRESULT v16; // eax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v18; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 callerWindowInstanceId[2]; // [rsp+28h] [rbp-58h] BYREF
  std::string utf8cv; // [rsp+38h] [rbp-48h] BYREF
  std::string result; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  callerWindowInstanceId[1] = -2LL;
  HasForeground = sharingOperation->get_CallerWindowInstanceId(sharingOperation, callerWindowInstanceId);
  if ( HasForeground < 0 )
  {
    v10 = 127;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      HasForeground);
    return (unsigned int)HasForeground;
  }
  v11 = (HWND__ *)callerWindowInstanceId[0];
  HasForeground = CSharePickerExperienceManager::EnsurePickerParentHasForeground(v8, (HWND)callerWindowInstanceId[0]);
  if ( HasForeground < 0 )
  {
    v10 = 130;
    goto LABEL_3;
  }
  HasForeground = CSharePickerExperienceManager::TryDismissShareExperience(this);
  if ( HasForeground < 0 )
  {
    v10 = 133;
    goto LABEL_3;
  }
  v18.ptr_ = &this->m_sharingOperation;
  v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
  HasForeground = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(
                    (CDataTransferBrokerCallbacks *)sharingOperation,
                    v12);
  if ( HasForeground < 0 )
  {
    v10 = 135;
    goto LABEL_3;
  }
  v18.ptr_ = &this->m_shareExperienceCallbacks;
  v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
  HasForeground = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(shareExperienceCallbacks, v13);
  if ( HasForeground < 0 )
  {
    v10 = 136;
    goto LABEL_3;
  }
  HSTRINGtoUTF8(&utf8cv, correlationVector);
  p_utf8cv = &utf8cv;
  if ( utf8cv._Myres >= 0x10 )
    p_utf8cv = (std::string *)utf8cv._Bx._Ptr;
  v15 = ExtendCorrelationVector(&result, p_utf8cv->_Bx._Buf);
  std::string::operator=(&this->m_correlationVector, v15);
  std::string::_Tidy(&result, 1, 0LL);
  this->m_parentWindow = v11;
  this->m_isErrorFlow = 0;
  v16 = CSharePickerExperienceManager::ShowPicker(this);
  HasForeground = v16;
  if ( v16 >= 0 )
    HasForeground = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x90u,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v16);
  std::string::_Tidy(&utf8cv, 1, 0LL);
  return (unsigned int)HasForeground;
}
