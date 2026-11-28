/*
 * XREFs of ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C4AEC
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180045020 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x180269908 (--$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA.c)
 *     SHOpenWithDialog @ 0x18026AA20 (SHOpenWithDialog.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802FA280 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803CCA80 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180404780 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800FA014 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 38) = 0LL;
  return result;
}
