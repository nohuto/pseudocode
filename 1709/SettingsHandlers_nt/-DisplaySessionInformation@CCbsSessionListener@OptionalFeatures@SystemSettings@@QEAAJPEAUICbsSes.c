/*
 * XREFs of ?DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSession@@H@Z @ 0x1801A3B08
 * Callers:
 *     ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801A3CA4 (-NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x18019E4E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801A25F0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::DisplaySessionInformation(
        SystemSettings::OptionalFeatures::CCbsSessionListener *this,
        struct ICbsSession *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // r14
  _OWORD *v12[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+50h] [rbp-39h]
  __int64 v15; // [rsp+58h] [rbp-31h]
  int v16; // [rsp+60h] [rbp-29h] BYREF
  __int64 v17; // [rsp+68h] [rbp-21h]
  __int64 v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+88h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  __int64 v21; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+F8h] [rbp+6Fh] BYREF
  int v23; // [rsp+100h] [rbp+77h] BYREF
  __int64 v24; // [rsp+108h] [rbp+7Fh] BYREF

  v12[1] = (_OWORD *)-2LL;
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  memset_0(v13, 0, 0x20uLL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v3 = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
         a2,
         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
         &v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 243LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_13;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 88LL))(v21, &v24);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 244LL;
    goto LABEL_7;
  }
  v6 = v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 176LL))(v6, 0LL, &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 245LL;
    goto LABEL_7;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, int *))(*(_QWORD *)v22 + 24LL))(
             v22,
             1LL,
             v13,
             &v23)
       && v23 )
  {
    if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
    {
      v7 = v15;
      v8 = v14;
      v9 = v24;
      Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      memset_0(&v16, 0, 0x58uLL);
      v16 = 0;
      v17 = v8;
      v18 = v7;
      v19 = v9;
      v12[0] = &v16;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
        (__int64)Current + 40,
        v12);
    }
  }
  v4 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v4;
}
