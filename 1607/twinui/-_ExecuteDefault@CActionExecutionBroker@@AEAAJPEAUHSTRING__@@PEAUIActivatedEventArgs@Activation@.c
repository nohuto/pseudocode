/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18027CB7C
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x18027BDC8 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18027CA30 (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x18027D1CC (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18027D290 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18027D378 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x18027D474 (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 *     ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x1802806B0 (-GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z.c)
 *     ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180579DE4 (-GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18057A004 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteDefault(
        CActionExecutionBroker *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a3,
        IUnknown *a4,
        HSTRING a5)
{
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v7; // r13
  int Window; // edi
  const WCHAR *StringRawBuffer; // r15
  const struct ActionCastMapping *ActionCast; // r14
  void *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdx
  ImmersiveAssociationHelpers *v14; // rdi
  HSTRING *v15; // r8
  const WCHAR *v16; // rcx
  void *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rdx
  ImmersiveAssociationHelpers *v20; // r13
  __int64 v21; // rcx
  int v22; // eax
  HSTRING *v23; // r8
  ImmersiveAssociationHelpers *v24; // rax
  unsigned __int16 **v25; // r9
  int v26; // eax
  void *v27; // rsi
  __int64 v28; // rdx
  ImmersiveAssociationHelpers *v29; // r14
  int v30; // eax
  HSTRING *v31; // r8
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v36; // [rsp+48h] [rbp-28h]
  __int64 v37; // [rsp+50h] [rbp-20h]
  ImmersiveAssociationHelpers *v38; // [rsp+58h] [rbp-18h] BYREF
  __int64 v39; // [rsp+60h] [rbp-10h]
  __int64 v40; // [rsp+68h] [rbp-8h]

  v7 = a3;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    ActionCast = GetActionCast(StringRawBuffer);
    if ( ActionCast )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v36 = -1LL;
      v37 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, (unsigned __int16 **)&pv) >= 0 )
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v11 = pv;
        v12 = *((_QWORD *)ActionCast + 1);
        v39 = -1LL;
        v40 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v12, v13, pv);
        if ( Window >= 0 )
        {
          v14 = v38;
          v38 = 0LL;
          v40 = 0LL;
          v39 = 0LL;
          if ( v11 )
            CoTaskMemFree(v11);
          pv = v14;
          v37 = -1LL;
          v36 = -1LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          Window = ImmersiveAssociationHelpers::GetAppIdFromProgId(v14, (HSTRING)&string, v15);
          if ( Window >= 0 )
            Window = CActionExecutionBroker::_ExecuteAction(this, a2, string, v7, a4, a5);
          WindowsDeleteString(string);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        goto LABEL_34;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v16 = (const WCHAR *)*((_QWORD *)ActionCast + 1);
      v36 = -1LL;
      v37 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(v16, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v21 = *((_QWORD *)ActionCast + 1);
        v36 = -1LL;
        v37 = -1LL;
        v22 = CActionExecutionBroker::s_ShowOpenWith(v21, phwnd, 12LL, &pv);
        v17 = pv;
        Window = v22;
      }
      else
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v17 = pv;
        v18 = *((_QWORD *)ActionCast + 1);
        v39 = -1LL;
        v40 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v18, v19, pv);
        if ( Window >= 0 )
        {
          v20 = v38;
          v38 = 0LL;
          v40 = 0LL;
          v39 = 0LL;
          if ( v17 )
            CoTaskMemFree(v17);
          v17 = v20;
          pv = v20;
          v7 = a3;
          v37 = -1LL;
          v36 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)ImmersiveAssociationHelpers::GetAppIdFromProgId(
                  (ImmersiveAssociationHelpers *)v17,
                  (HSTRING)&string,
                  v23) < 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv),
            v36 = -1LL,
            v37 = -1LL,
            v24 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(string, 0LL),
            (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                   v24,
                   (const unsigned __int16 *)StringRawBuffer,
                   &pv,
                   v25) < 0) )
      {
        v26 = (*((__int64 (__fastcall **)(struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))ActionCast
               + 3))(
                v7,
                a4);
LABEL_32:
        Window = v26;
LABEL_33:
        WindowsDeleteString(string);
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        return (unsigned int)Window;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v36 = -1LL;
      v37 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(StringRawBuffer, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v36 = -1LL;
        v37 = -1LL;
        v30 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, phwnd, 140LL, &pv);
        v27 = pv;
        Window = v30;
      }
      else
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v27 = pv;
        v39 = -1LL;
        v40 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(StringRawBuffer, v28, pv);
        if ( Window >= 0 )
        {
          v29 = v38;
          v38 = 0LL;
          v40 = 0LL;
          v39 = 0LL;
          if ( v27 )
            CoTaskMemFree(v27);
          v27 = v29;
          pv = v29;
          v37 = -1LL;
          v36 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      string = 0LL;
      Window = ImmersiveAssociationHelpers::GetAppIdFromProgId(
                 (ImmersiveAssociationHelpers *)v27,
                 (HSTRING)&string,
                 v31);
      if ( Window < 0 )
        goto LABEL_33;
    }
    v26 = CActionExecutionBroker::_ExecuteAction(this, a2, string, v7, a4, a5);
    goto LABEL_32;
  }
  return (unsigned int)Window;
}
