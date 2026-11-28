/*
 * XREFs of ?_PrepareDeferredNotifications@CImmersiveMode@@AEAAXW4ZBID@@@Z @ 0x1800B7834
 * Callers:
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z @ 0x1800B7FB0 (-HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008BDE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObjectArray@@U-$InterfaceList@VFtmBase@WRL@Microsoft@.c)
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z @ 0x18008F230 (-GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x1800ED0FC (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18011B350 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CImmersiveMode::_PrepareDeferredNotifications(__int64 a1, int a2)
{
  __int64 v4; // r14
  signed int CurrentApartmentId; // edi
  struct IObjectArray *v6; // rbx
  int CallbackArray; // eax
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int v9; // eax
  _DWORD *v10; // rax
  volatile int *v11; // rdx
  _DWORD *v12; // rsi
  int v13; // ecx
  ULONG (__stdcall *Release)(IObjectArray *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct IObjectArray *v16; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+48h] BYREF
  _DWORD *v18; // [rsp+90h] [rbp+50h]

  if ( a1 )
    v4 = a1 + 136;
  else
    v4 = 0LL;
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v4 + 44)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v17);
  if ( CurrentApartmentId >= 0 && v17 != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      -2);
  v6 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    CallbackArray = AgileRegistrationList::GetCallbackArray((AgileRegistrationList *)(a1 + 248), &v16);
    v6 = v16;
    if ( CallbackArray >= 0 )
    {
      GetCount = v16->lpVtbl->GetCount;
      v9 = (char *)GetCount == (char *)AgileRegistrationList::AgileCallbackArray::GetCount
         ? AgileRegistrationList::AgileCallbackArray::GetCount((AgileRegistrationList::AgileCallbackArray *)v16, &v17)
         : ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v16, &v17);
      if ( v9 < 0 || !v17 )
      {
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
        v6 = v16;
      }
    }
  }
  v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  v18 = v10;
  if ( v10 )
  {
    v13 = *(_DWORD *)(a1 + 200);
    *v10 = a2;
    v10[1] = v13;
    *((_QWORD *)v10 + 1) = v6;
    if ( v6 )
      ((void (__fastcall *)(struct IObjectArray *))v6->lpVtbl->AddRef)(v6);
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)(a1 + 304) = v12;
  if ( v6 )
  {
    v16 = 0LL;
    Release = v6->lpVtbl->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v6,
        v11);
    else
      ((void (__fastcall *)(struct IObjectArray *))Release)(v6);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
}
