/*
 * XREFs of ?_ViewFromAppIdAndExperienceId@ViewEventDispatcher@@AEAAJPEBG0PEAPEAUIViewWrapperInternal@@@Z @ 0x18011F9CC
 * Callers:
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEqualByAppId@ViewWrapperBase@@UEAA_NPEBG@Z @ 0x18011C1E0 (-IsEqualByAppId@ViewWrapperBase@@UEAA_NPEBG@Z.c)
 *     ?IsEqualByExperienceId@ViewWrapperBase@@UEAA_NPEBG@Z @ 0x18011D270 (-IsEqualByExperienceId@ViewWrapperBase@@UEAA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewEventDispatcher::_ViewFromAppIdAndExperienceId(
        ViewEventDispatcher *this,
        const WCHAR *a2,
        const WCHAR *a3,
        struct IViewWrapperInternal **a4)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // rsi
  HSTRING *v11; // rcx
  bool (__fastcall *v12)(HSTRING *, const WCHAR *); // rax
  int v14; // ebx
  HSTRING *v16; // rcx
  bool (__fastcall *v17)(HSTRING *, const WCHAR *); // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, struct IViewWrapperInternal **); // rcx
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( *((_QWORD *)this + 35) )
  {
    while ( 1 )
    {
      v10 = *((_QWORD *)this + 34);
      v11 = *(HSTRING **)(v10 + 8 * v9);
      v12 = (bool (__fastcall *)(HSTRING *, const WCHAR *))*((_QWORD *)*v11 + 22);
      if ( v12 == ViewWrapperBase::IsEqualByAppId ? ViewWrapperBase::IsEqualByAppId(v11, a2) : v12(v11, a2) )
      {
        v16 = *(HSTRING **)(v10 + 8 * v9);
        v17 = (bool (__fastcall *)(HSTRING *, const WCHAR *))*((_QWORD *)*v16 + 23);
        if ( v17 == ViewWrapperBase::IsEqualByExperienceId
           ? ViewWrapperBase::IsEqualByExperienceId(v16, a3)
           : v17(v16, a3) )
        {
          break;
        }
      }
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 35) )
        goto LABEL_6;
    }
    v8 = v9;
    v14 = 0;
  }
  else
  {
LABEL_6:
    v14 = -2147319765;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
  if ( v14 >= 0 )
  {
    v19 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IViewWrapperInternal **))(*((_QWORD *)this + 34) + 8 * v8);
    v20 = (**v19)(v19, &GUID_24d7afb3_7eca_48a5_b2ba_1e21c012e15f, a4);
    v14 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A5,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)v20);
  }
  return (unsigned int)v14;
}
