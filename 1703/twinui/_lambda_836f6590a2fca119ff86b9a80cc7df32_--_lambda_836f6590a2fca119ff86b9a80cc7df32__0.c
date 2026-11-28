/*
 * XREFs of _lambda_836f6590a2fca119ff86b9a80cc7df32_::_lambda_836f6590a2fca119ff86b9a80cc7df32__0 @ 0x1803CC730
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803CC8A4 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1803CC8A4.c)
 */

void __fastcall lambda_836f6590a2fca119ff86b9a80cc7df32_::_lambda_836f6590a2fca119ff86b9a80cc7df32__0(
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<protocol>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<packageFamilyName>,
        const ClickNoteLogTelemetry::Screenshot *<activity>,
        const wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *<isPackageFamilyNameOverridden>,
        bool *a5)
{
  wchar_t *pszStringData; // rax
  wchar_t *v7; // rax

  <protocol>->_cchStringData = <packageFamilyName>->_cchStringData;
  <protocol>->_cchStringDataCapacity = <packageFamilyName>->_cchStringDataCapacity;
  pszStringData = <packageFamilyName>->_pszStringData;
  <packageFamilyName>->_pszStringData = 0LL;
  <packageFamilyName>->_cchStringDataCapacity = 0LL;
  <packageFamilyName>->_cchStringData = 0LL;
  <protocol>->_fCopied = 0;
  <protocol>->_pszStringData = pszStringData;
  <packageFamilyName>->_fCopied = 1;
  <protocol>[1]._cchStringData = (unsigned __int64)<activity>->m_callbackHolder.m_ppThreadList;
  <protocol>[1]._cchStringDataCapacity = (unsigned __int64)<activity>->m_callbackHolder.m_pCallback;
  v7 = (wchar_t *)<activity>->__vftable;
  <activity>->__vftable = 0LL;
  <activity>->m_callbackHolder.m_pCallback = 0LL;
  <activity>->m_callbackHolder.m_ppThreadList = 0LL;
  <protocol>[1]._fCopied = 0;
  <protocol>[1]._pszStringData = v7;
  LOBYTE(<activity>->m_callbackHolder.m_pNext) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&<protocol>[2],
    <isPackageFamilyNameOverridden>);
  <protocol>[2]._pszStringData = (wchar_t *)ClickNoteLogTelemetry::Screenshot::`vftable';
  <protocol>[11]._fCopied = *a5;
}
