/*
 * XREFs of ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180304BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018169C (--$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x1803057FC (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 *     ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@56@@Z @ 0x180306200 (-_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@In.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::HideComponent(ComponentUIPlugin *this, unsigned int a2, unsigned int a3)
{
  int IsHostProcessOwnerOfComponent; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  CTaskWindow *v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned __int8 v20; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v21; // [rsp+78h] [rbp+38h] BYREF

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v20 = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    (ComponentUIPlugin *)((char *)this - 80),
                                    a2,
                                    a3,
                                    &v20);
  v6 = IsHostProcessOwnerOfComponent;
  if ( IsHostProcessOwnerOfComponent >= 0 )
  {
    if ( !v20 )
    {
      v6 = -2147024891;
      v7 = 2147942405LL;
      v8 = 132LL;
      goto LABEL_3;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 40, (__int64)v18);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 13) + 112LL))(
           *((_QWORD *)this + 13),
           a3,
           &v21);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v9);
LABEL_20:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v18);
      return v6;
    }
    v16 = 0LL;
    v10 = *((_QWORD *)this + 13);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, CTaskWindow **))(*(_QWORD *)v10 + 88LL))(v10, a3, &v16);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v11);
LABEL_19:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
      goto LABEL_20;
    }
    v17 = 0LL;
    v12 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>(
            &v16,
            &v17);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v21 &= ~1u;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(*((_QWORD *)this + 13), a3);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v12 = ComponentUIPlugin::_TryHideComponent(v14, v21, v17);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v6 = 0;
          goto LABEL_18;
        }
        v13 = 142LL;
      }
      else
      {
        v13 = 141LL;
      }
    }
    else
    {
      v13 = 139LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v12);
LABEL_18:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    goto LABEL_19;
  }
  v7 = (unsigned int)IsHostProcessOwnerOfComponent;
  v8 = 131LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)v7);
  return v6;
}
