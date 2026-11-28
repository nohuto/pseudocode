/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___ @ 0x1804B4164
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1804B4EF0 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AA734 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___ @ 0x1804B40C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // al
  int v9; // ebx
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+20h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v14 = a2;
  pAptType = a1;
  *a3 = 0LL;
  v8 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA);
  v12[0] = a4;
  v12[1] = &v16;
  v14 = 0;
  v16 = 0LL;
  v12[2] = &v14;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___(
         v6,
         v8 ? 65 : 33,
         v7,
         (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v14;
    if ( v14 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v16, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
