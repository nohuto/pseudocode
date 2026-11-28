/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A85A0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1801B56C0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIA.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1802FAAF0 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802FAEC8 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1802FB7D0 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180085098 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800A8324 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A9024 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A90CC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A91D4 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A9220 (--1-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x1800A936C (-StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASS.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D4240 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1802FBA60 (-_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1802FBAB8 (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  unsigned int v5; // esi
  int CurrentUserDefault; // ebx
  const unsigned __int16 *v10; // rdx
  int v11; // r14d
  int CurrentHKLMMachineDefault; // eax
  __int64 (__fastcall *v14)(void *, __int64, _QWORD, unsigned __int16 **); // rax
  int String; // eax
  void *v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+180h] [rbp+80h] BYREF

  v5 = 0;
  CurrentUserDefault = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)CurrentUserDefault;
  *a5 = 0LL;
  GetCurrentProcessName(ImageFileName);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
    (OpenWithTelemetry::QueryCurrentDefaultActivity *)v17,
    v10,
    a2,
    a3,
    a4);
  if ( a4 == AL_MACHINE )
    goto LABEL_23;
  v11 = a4 - 1;
  if ( !v11 )
  {
    if ( (unsigned int)(a3 - 2) > 1 )
    {
      v16[0] = 0LL;
      CurrentUserDefault = AssocElemCreateForClass(
                             &CLSID_AssocProgidElementIgnoreUnknown,
                             a2,
                             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                             v16);
      if ( CurrentUserDefault >= 0 )
      {
        v14 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v16[0] + 24LL);
        if ( (char *)v14 == (char *)CAssocProgidElement::QueryString )
          String = CAssocProgidElement::QueryString(v16[0], 458756LL, 0LL, a5);
        else
          String = v14(v16[0], 458756LL, 0LL, a5);
        CurrentUserDefault = String;
      }
      ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)v16);
      goto LABEL_8;
    }
    CurrentUserDefault = _QueryCurrentUserDefault(a2, a3, a5);
    if ( CurrentUserDefault != -2147024894 )
      goto LABEL_18;
    CurrentUserDefault = _QueryCurrentHKCUMachineDefault(a2, a3, a5);
    if ( CurrentUserDefault >= 0 )
    {
LABEL_8:
      if ( CurrentUserDefault == -2147024894 )
        goto LABEL_9;
LABEL_18:
      if ( CurrentUserDefault == -2147023741 )
        goto LABEL_9;
      goto LABEL_19;
    }
LABEL_23:
    CurrentHKLMMachineDefault = _QueryCurrentHKLMMachineDefault(a2, a3, a5);
    goto LABEL_7;
  }
  if ( v11 == 1 )
  {
    CurrentHKLMMachineDefault = _QueryCurrentUserDefault(a2, a3, a5);
LABEL_7:
    CurrentUserDefault = CurrentHKLMMachineDefault;
    goto LABEL_8;
  }
LABEL_19:
  v5 = CurrentUserDefault;
LABEL_9:
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, v5);
  v17[0] = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v17);
  if ( CurrentUserDefault == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)CurrentUserDefault;
}
