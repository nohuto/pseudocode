/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800AE2D0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180177310 (-QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIA.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x18029493C (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x180294D14 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x180295624 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC70 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$?0AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@QueryCurrentDefaultActivity@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@Z @ 0x1800AE118 (--$-0AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@QueryCurrentDefaultActivity@.c)
 *     GetCurrentProcessName @ 0x1800AE574 (GetCurrentProcessName.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800B0D80 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1802958B4 (-_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x18029590C (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  int v5; // esi
  int CurrentUserDefault; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r14d
  int CurrentHKLMMachineDefault; // eax
  __int64 (__fastcall *v14)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **); // r14
  int String; // eax
  unsigned __int16 *v16; // r14
  unsigned __int16 *v17; // rcx
  unsigned __int16 *v18; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v19[2]; // [rsp+38h] [rbp-C8h] BYREF
  enum ASSOCIATIONLEVEL v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+190h] [rbp+90h] BYREF

  v5 = 0;
  v18 = a2;
  v19[0] = a3;
  v20[0] = a4;
  CurrentUserDefault = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)CurrentUserDefault;
  *a5 = 0LL;
  GetCurrentProcessName(ImageFileName);
  OpenWithTelemetry::QueryCurrentDefaultActivity::QueryCurrentDefaultActivity(
    v21,
    v9,
    v10,
    (const WCHAR **)&v18,
    v19,
    (int *)v20);
  if ( a4 == AL_MACHINE )
  {
    v17 = v18;
    goto LABEL_25;
  }
  v11 = a4 - 1;
  if ( !v11 )
  {
    if ( (unsigned int)(a3 - 2) > 1 )
    {
      *(_QWORD *)v19 = 0LL;
      CurrentUserDefault = AssocElemCreateForClass(
                             (__int64)&CLSID_AssocProgidElementIgnoreUnknown,
                             v18,
                             (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                             v19);
      if ( CurrentUserDefault >= 0 )
      {
        v14 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **))(**(_QWORD **)v19 + 24LL);
        if ( (char *)v14 == (char *)CAssocProgidElement::QueryString )
          String = CAssocProgidElement::QueryString(*(__int64 *)v19, 0x70004u, 0LL, a5);
        else
          String = v14(*(_QWORD *)v19, 458756u, 0LL, a5);
        CurrentUserDefault = String;
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v19);
      goto LABEL_8;
    }
    v16 = v18;
    CurrentUserDefault = _QueryCurrentUserDefault(v18, a3, a5);
    if ( CurrentUserDefault != -2147024894 )
      goto LABEL_18;
    CurrentUserDefault = _QueryCurrentHKCUMachineDefault(v16, a3, a5);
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
    v17 = v16;
LABEL_25:
    CurrentHKLMMachineDefault = _QueryCurrentHKLMMachineDefault(v17, a3, a5);
    goto LABEL_7;
  }
  if ( v11 == 1 )
  {
    CurrentHKLMMachineDefault = _QueryCurrentUserDefault(v18, a3, a5);
LABEL_7:
    CurrentUserDefault = CurrentHKLMMachineDefault;
    goto LABEL_8;
  }
LABEL_19:
  v5 = CurrentUserDefault;
LABEL_9:
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v21, v5);
  v21[0] = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v21);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v21);
  if ( CurrentUserDefault == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)CurrentUserDefault;
}
