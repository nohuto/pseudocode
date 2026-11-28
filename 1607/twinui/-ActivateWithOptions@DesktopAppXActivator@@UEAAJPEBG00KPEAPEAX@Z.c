/*
 * XREFs of ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KPEAPEAX@Z @ 0x1802FBFD0
 * Callers:
 *     ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x1802FBFA0 (-Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA?AV01@AEAPEBG$$QEAPEBG@Z @ 0x1802FB3D4 (--$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA-AV01@AEAPEBG$$QEAPEBG@Z.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802FBA84 (--1-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FC510 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1K@Z @ 0x1802FCE34 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FE070 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopAppXActivator::ActivateWithOptions(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        void **a6)
{
  const unsigned __int16 *v9; // rax
  void *v10; // rax
  const char *v11; // r9
  __int64 result; // rax
  char *hObject; // [rsp+30h] [rbp-1B8h]
  const unsigned __int16 *v14; // [rsp+38h] [rbp-1B0h] BYREF
  const unsigned __int16 *v15[2]; // [rsp+40h] [rbp-1A8h] BYREF
  HSTRING_HEADER v16; // [rsp+50h] [rbp-198h] BYREF
  __int64 v17; // [rsp+68h] [rbp-180h]
  _QWORD v18[40]; // [rsp+70h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v15[1] = (const unsigned __int16 *)-2LL;
  v14 = a2;
  try
  {
    if ( (a5 & 2) != 0 && !a3 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)0x80070057LL);
    v9 = (const unsigned __int16 *)&pszDefault;
    if ( a3 )
      v9 = a3;
    v15[0] = v9;
    DesktopAppXProvider::Activation::Start<unsigned short const * &,unsigned short const *>(
      (DesktopAppXProvider::Activation *)v18,
      &v14,
      v15);
    if ( a6 )
      *a6 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&v14);
    DesktopAppXActivator::InnerActivate(this, (__int64)a4, a5);
    v17 = 0LL;
    if ( a6 )
    {
      v10 = hObject;
      hObject = 0LL;
      *a6 = v10;
    }
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v18);
    if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hObject);
    v18[0] = &DesktopAppXProvider::Activation::`vftable';
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x125,
                           (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           v11);
  }
  return result;
}
