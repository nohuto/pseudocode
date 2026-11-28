/*
 * XREFs of ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x180038C44
 * Callers:
 *     ?TabletModePositionerControlLost@VirtualDesktopTabletModePolicy@@UEAAJPEAUIAppLayout@@@Z @ 0x180038DF0 (-TabletModePositionerControlLost@VirtualDesktopTabletModePolicy@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x18017D780 (-TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180144D8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopTabletModePolicy::TransitionToDesktopMode(
        VirtualDesktopTabletModePolicy *this,
        struct IAppLayout *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int *v14; // [rsp+28h] [rbp-49h]
  int *v15; // [rsp+28h] [rbp-49h]
  int v16[2]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-31h] BYREF
  __int64 v18; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v20[16]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v21; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v19[1] = -2LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 80);
  v4 = *((_QWORD *)this + 9);
  v18 = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((char *)this + 72);
  if ( a2 )
  {
    *(_QWORD *)v16 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(v16);
    v15 = v16;
    v5 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64))(*(_QWORD *)a2 + 120LL))(a2, 0LL, 1LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v10 = 89LL;
    }
    else
    {
      v7 = 0LL;
      while ( (*(int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)v16 + 24LL))(*(_QWORD *)v16, 1LL, v20) >= 0 )
      {
        v17 = 0LL;
        v11 = *((_QWORD *)this + 7);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v17);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 80LL))(
               v11,
               v21,
               *((_QWORD *)this + 5),
               &v17) >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 160LL))(v21, v19);
          if ( v12 >= 0 )
          {
            if ( v19[0] > v7 )
            {
              v7 = v19[0];
              Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&v18, &v17);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x64,
              (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
              (const char *)(unsigned int)v12,
              (int)v15);
          }
        }
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(v16);
      v14 = v16;
      v5 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64))(*(_QWORD *)a2 + 120LL))(a2, 0LL, 1LL);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v4 = v18;
        while ( (*(int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)v16 + 24LL))(*(_QWORD *)v16, 1LL, v20) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 200LL))(
            *((_QWORD *)this + 6),
            v21,
            v4);
        Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(v16);
        goto LABEL_9;
      }
      v10 = 111LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (const char *)(unsigned int)v5,
      (int)v16);
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(v16);
    goto LABEL_11;
  }
LABEL_9:
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 288LL))(*((_QWORD *)this + 6), v4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v13 = 120LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (const char *)(unsigned int)v8,
      (int)v14);
    goto LABEL_11;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 240LL))(*((_QWORD *)this + 6), v4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v13 = 122LL;
    goto LABEL_24;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v18);
  return v6;
}
