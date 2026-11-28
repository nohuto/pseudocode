/*
 * XREFs of ?SynchronizeWindowTitleAndButtons@CFrameApplicationPresentation@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800BB600
 * Callers:
 *     ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z @ 0x18000E950 (-OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z.c)
 *     ?_UpdateWindowTitleAndButtons@CImmersiveApp@@AEAAXXZ @ 0x180096168 (-_UpdateWindowTitleAndButtons@CImmersiveApp@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$QueueTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_e97912004d4e96f3bec37740b2aa1798_@@@Z @ 0x1800BE72C (--$QueueTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFrameApplicationPresentation::SynchronizeWindowTitleAndButtons(
        CFrameApplicationPresentation *this,
        struct IImmersiveApplication *a2)
{
  __int64 v4; // rdx
  struct IImmersiveApplication *v5; // rcx
  int v6; // esi
  struct IImmersiveApplication *v7; // rcx
  CFrameApplicationPresentation *v9; // [rsp+28h] [rbp-38h] BYREF
  struct IImmersiveApplication *v10; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v11[3]; // [rsp+38h] [rbp-28h] BYREF
  struct IImmersiveApplication *v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  CFrameApplicationPresentation *v14; // [rsp+80h] [rbp+20h] BYREF
  struct IImmersiveApplication *v15; // [rsp+88h] [rbp+28h]
  CFrameApplicationPresentation **v16; // [rsp+90h] [rbp+30h]

  v15 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 8LL))(a2);
  v9 = this;
  v10 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 8LL))(a2);
  v16 = &v9;
  if ( *((_DWORD *)this + 12) == 2 )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      -2);
  }
  else
  {
    v14 = this;
    (*(void (__fastcall **)(CFrameApplicationPresentation *))(*(_QWORD *)this + 8LL))(this);
    v11[0] = this;
    (*(void (__fastcall **)(CFrameApplicationPresentation *))(*(_QWORD *)this + 8LL))(this);
    v11[1] = this;
    v11[2] = v9;
    v5 = v10;
    v12 = v10;
    if ( v10 )
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v10 + 8LL))(v10);
    v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_e97912004d4e96f3bec37740b2aa1798_>(
           v5,
           v4,
           *((unsigned int *)this + 10),
           v11,
           -2LL);
    v7 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(v11);
    if ( v6 >= 0 )
      ++*((_DWORD *)this + 36);
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( a2 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return (unsigned int)v6;
}
