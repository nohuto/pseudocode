/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801913C0
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x1801908E8 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18019127C (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x180191980 (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180191A40 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180191B20 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x180191C14 (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 *     ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x180194A3C (-GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1804B0C20 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     GetAppIdFromProgId @ 0x1804B10D8 (GetAppIdFromProgId.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteDefault(
        CActionExecutionBroker *this,
        HSTRING hstrActionId,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo,
        HSTRING__ *hstrExtensionId)
{
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v7; // r13
  int Window; // edi
  const wchar_t *StringRawBuffer; // r15
  const ActionCastMapping *ActionCast; // r14
  wchar_t *pszStringData; // rsi
  const wchar_t *pszUriScheme; // rcx
  HWND__ *v13; // rdx
  IMMERSIVE_OPENWITH_FLAGS v14; // r9d
  wchar_t *v15; // rdi
  const wchar_t *v16; // rcx
  wchar_t *v17; // rsi
  const wchar_t *v18; // rcx
  HWND__ *v19; // rdx
  IMMERSIVE_OPENWITH_FLAGS v20; // r9d
  wchar_t *v21; // r13
  const wchar_t *v22; // rcx
  HRESULT v23; // eax
  const wchar_t *v24; // rax
  int v25; // eax
  wchar_t *v26; // rsi
  HWND__ *v27; // rdx
  IMMERSIVE_OPENWITH_FLAGS v28; // r9d
  wchar_t *v29; // r14
  HRESULT v30; // eax
  Microsoft::WRL::Wrappers::HString strAppUserModelId; // [rsp+30h] [rbp-40h] BYREF
  HWND__ *hwnd; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > userChosenProgId; // [rsp+58h] [rbp-18h] BYREF

  v7 = pActivatedEventArgs;
  Window = IUnknown_GetWindow(pActivationInfo, &hwnd);
  if ( Window >= 0 )
  {
    memset(&spszProgId, 0, sizeof(spszProgId));
    StringRawBuffer = WindowsGetStringRawBuffer(hstrActionId, 0LL);
    ActionCast = GetActionCast(StringRawBuffer);
    if ( ActionCast )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
      spszProgId._cchStringData = -1LL;
      spszProgId._cchStringDataCapacity = -1LL;
      if ( CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, &spszProgId._pszStringData) >= 0 )
      {
        memset(&userChosenProgId, 0, sizeof(userChosenProgId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userChosenProgId);
        pszStringData = spszProgId._pszStringData;
        pszUriScheme = ActionCast->pszUriScheme;
        userChosenProgId._cchStringData = -1LL;
        userChosenProgId._cchStringDataCapacity = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(
                   pszUriScheme,
                   v13,
                   spszProgId._pszStringData,
                   v14,
                   &userChosenProgId._pszStringData);
        if ( Window >= 0 )
        {
          v15 = userChosenProgId._pszStringData;
          memset(&userChosenProgId, 0, sizeof(userChosenProgId));
          if ( pszStringData )
            CoTaskMemFree(pszStringData);
          spszProgId._pszStringData = v15;
          spszProgId._cchStringDataCapacity = -1LL;
          spszProgId._cchStringData = -1LL;
          WindowsDeleteString(0LL);
          strAppUserModelId.hstr_ = 0LL;
          Window = GetAppIdFromProgId(v15, &strAppUserModelId.hstr_);
          if ( Window >= 0 )
            Window = CActionExecutionBroker::_ExecuteAction(
                       this,
                       hstrActionId,
                       strAppUserModelId.hstr_,
                       v7,
                       pActivationInfo,
                       hstrExtensionId);
          WindowsDeleteString(strAppUserModelId.hstr_);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userChosenProgId);
        goto LABEL_34;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
      v16 = ActionCast->pszUriScheme;
      spszProgId._cchStringData = -1LL;
      spszProgId._cchStringDataCapacity = -1LL;
      if ( CActionExecutionBroker::s_GetProgIdFromAssoc(v16, &spszProgId._pszStringData) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
        v22 = ActionCast->pszUriScheme;
        spszProgId._cchStringData = -1LL;
        spszProgId._cchStringDataCapacity = -1LL;
        v23 = CActionExecutionBroker::s_ShowOpenWith(
                v22,
                hwnd,
                IMMERSIVE_OPENWITH_PROTOCOL|IMMERSIVE_OPENWITH_DONOT_EXEC,
                &spszProgId._pszStringData);
        v17 = spszProgId._pszStringData;
        Window = v23;
      }
      else
      {
        memset(&userChosenProgId, 0, sizeof(userChosenProgId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userChosenProgId);
        v17 = spszProgId._pszStringData;
        v18 = ActionCast->pszUriScheme;
        userChosenProgId._cchStringData = -1LL;
        userChosenProgId._cchStringDataCapacity = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(
                   v18,
                   v19,
                   spszProgId._pszStringData,
                   v20,
                   &userChosenProgId._pszStringData);
        if ( Window >= 0 )
        {
          v21 = userChosenProgId._pszStringData;
          memset(&userChosenProgId, 0, sizeof(userChosenProgId));
          if ( v17 )
            CoTaskMemFree(v17);
          v17 = v21;
          spszProgId._pszStringData = v21;
          v7 = pActivatedEventArgs;
          spszProgId._cchStringDataCapacity = -1LL;
          spszProgId._cchStringData = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userChosenProgId);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      strAppUserModelId.hstr_ = 0LL;
      if ( GetAppIdFromProgId(v17, &strAppUserModelId.hstr_) < 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId),
            spszProgId._cchStringData = -1LL,
            spszProgId._cchStringDataCapacity = -1LL,
            v24 = WindowsGetStringRawBuffer(strAppUserModelId.hstr_, 0LL),
            ImmersiveAssociationHelpers::GetAppProgIdForProtocol(v24, StringRawBuffer, &spszProgId._pszStringData) < 0) )
      {
        v25 = ActionCast->pfnShellExecute(v7, pActivationInfo);
LABEL_32:
        Window = v25;
LABEL_33:
        WindowsDeleteString(strAppUserModelId.hstr_);
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
        return (unsigned int)Window;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
      spszProgId._cchStringData = -1LL;
      spszProgId._cchStringDataCapacity = -1LL;
      if ( CActionExecutionBroker::s_GetProgIdFromAssoc(StringRawBuffer, &spszProgId._pszStringData) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
        spszProgId._cchStringData = -1LL;
        spszProgId._cchStringDataCapacity = -1LL;
        v30 = CActionExecutionBroker::s_ShowOpenWith(
                StringRawBuffer,
                hwnd,
                IMMERSIVE_OPENWITH_ACTION|IMMERSIVE_OPENWITH_PROTOCOL|IMMERSIVE_OPENWITH_DONOT_EXEC,
                &spszProgId._pszStringData);
        v26 = spszProgId._pszStringData;
        Window = v30;
      }
      else
      {
        memset(&userChosenProgId, 0, sizeof(userChosenProgId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userChosenProgId);
        v26 = spszProgId._pszStringData;
        userChosenProgId._cchStringData = -1LL;
        userChosenProgId._cchStringDataCapacity = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(
                   StringRawBuffer,
                   v27,
                   spszProgId._pszStringData,
                   v28,
                   &userChosenProgId._pszStringData);
        if ( Window >= 0 )
        {
          v29 = userChosenProgId._pszStringData;
          memset(&userChosenProgId, 0, sizeof(userChosenProgId));
          if ( v26 )
            CoTaskMemFree(v26);
          v26 = v29;
          spszProgId._pszStringData = v29;
          spszProgId._cchStringDataCapacity = -1LL;
          spszProgId._cchStringData = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userChosenProgId);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      strAppUserModelId.hstr_ = 0LL;
      Window = GetAppIdFromProgId(v26, &strAppUserModelId.hstr_);
      if ( Window < 0 )
        goto LABEL_33;
    }
    v25 = CActionExecutionBroker::_ExecuteAction(
            this,
            hstrActionId,
            strAppUserModelId.hstr_,
            v7,
            pActivationInfo,
            hstrExtensionId);
    goto LABEL_32;
  }
  return (unsigned int)Window;
}
