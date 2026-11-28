/*
 * XREFs of ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1800D13F4
 * Callers:
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0CN@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0CN@$$CBGAEBU_GUID@@@Z @ 0x1801975EC (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0CN@$$CBGAEBU_GUID@@@Details@WRL@Micr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180165A38 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_cotaskmem_string@AEAPEBG@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@AEAPEBG@Z @ 0x1801A1E74 (--$make_cotaskmem_string@AEAPEBG@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::RuntimeClassInitialize(
        ModalWindowExperienceManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  __int64 cotaskmem; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-88h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v13; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-58h]
  __int64 v15; // [rsp+58h] [rbp-50h]
  __int128 v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+70h] [rbp-38h]
  __int64 v18; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  pv[1] = (LPVOID)-2LL;
  *(_QWORD *)v11 = a2;
  cotaskmem = wil::make_cotaskmem_string<unsigned short const * &>(pv, v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
    (char *)this + 176,
    cotaskmem);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( !*((_QWORD *)this + 22) )
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 498LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v9,
      v11[0]);
    return v7;
  }
  v13 = (__int128)*a3;
  v14 = 0LL;
  v15 = 0LL;
  v16 = xmmword_18067B3D0;
  v17 = 0LL;
  v18 = 0LL;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (ModalWindowExperienceManager *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v13,
         2u);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 505LL;
    goto LABEL_8;
  }
  return v7;
}
