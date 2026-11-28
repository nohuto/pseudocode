/*
 * XREFs of ?SetViewCollectionInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180146580
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180131D70 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180147FE0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationViewCollection *a2)
{
  RTL_SRWLOCK *i; // rbx
  CVirtualDesktopManager *v4; // rsi
  __int64 (__fastcall *v5)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **); // rax
  int CurrentDesktopInternal; // eax
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, struct IObjectArray **); // rax
  struct IObjectArray **v8; // rdx
  RTL_SRWLOCK *v9; // rcx
  int Views; // eax
  const char *v11; // r9
  __int64 result; // rax
  RTL_SRWLOCK v13; // rdx
  int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-78h] BYREF
  struct IObjectArray *v20; // [rsp+28h] [rbp-70h] BYREF
  struct IVirtualDesktop *v21; // [rsp+30h] [rbp-68h] BYREF
  int v22; // [rsp+38h] [rbp-60h] BYREF
  int v23; // [rsp+40h] [rbp-58h] BYREF
  __int64 v24[3]; // [rsp+48h] [rbp-50h] BYREF
  CEnumerableObjectCollection *v25[2]; // [rsp+60h] [rbp-38h] BYREF
  int v26; // [rsp+70h] [rbp-28h] BYREF
  __int64 v27[3]; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v29; // [rsp+B0h] [rbp+18h] BYREF
  int v30; // [rsp+B8h] [rbp+20h] BYREF

  v27[2] = -2LL;
  try
  {
    i = (RTL_SRWLOCK *)((char *)this + 72);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)this + 9, (__int64)a2);
    v21 = 0LL;
    v4 = (CVirtualDesktopManager *)*((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v21);
    v5 = *(__int64 (__fastcall **)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **))(*(_QWORD *)v4 + 216LL);
    if ( v5 == CVirtualDesktopManager::GetCurrentDesktopInternal )
      CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(v4, &v21);
    else
      CurrentDesktopInternal = v5(v4, &v21);
    if ( CurrentDesktopInternal < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB0,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)(unsigned int)CurrentDesktopInternal);
    }
    else
    {
      if ( !i->Ptr )
        goto LABEL_17;
      v20 = 0LL;
      i = (RTL_SRWLOCK *)i->Ptr;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
      v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IObjectArray **))*((_QWORD *)i->Ptr + 3);
      v8 = &v20;
      v9 = i;
      if ( v7 == CApplicationViewManager::GetViews )
      {
        Views = CApplicationViewManager::GetViews(i, &v20);
LABEL_8:
        if ( Views < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB8,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            (const char *)(unsigned int)Views);
          goto LABEL_22;
        }
        ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v25, (__int64)v20);
        ObjectArrayAdapter<IApplicationView>::begin(v25, &v23);
        ObjectArrayAdapter<IApplicationView>::end(v25, &v26);
        while ( 1 )
        {
          if ( v23 == v26 && v24[1] == v27[1] )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v27);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v24);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v25);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
LABEL_17:
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v21);
            return 0LL;
          }
          ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v23, &v19);
          v4 = (CVirtualDesktopManager *)*((_QWORD *)this + 11);
          for ( i = (RTL_SRWLOCK *)*((_QWORD *)this + 10); ; i += 4 )
          {
            v24[2] = (__int64)i;
            if ( i == (RTL_SRWLOCK *)v4 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 7) + 120LL))(
                     *((_QWORD *)this + 7),
                     v19,
                     &v30) )
              {
                if ( (_BYTE)v30 )
                {
                  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 7)
                                                                                             + 128LL))(
                          *((_QWORD *)this + 7),
                          v19,
                          v21);
                  v17 = retaddr;
                  if ( v16 < 0 )
                  {
                    v18 = 206LL;
                    goto LABEL_37;
                  }
                }
              }
              goto LABEL_14;
            }
LABEL_22:
            if ( i[3].Ptr < (PVOID)8 )
              v13.Ptr = i;
            else
              v13.Ptr = i->Ptr;
            v14 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK, int *))(*(_QWORD *)v19 + 128LL))(v19, v13, &v22);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xC0,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                (const char *)(unsigned int)v14);
              continue;
            }
            if ( v22 )
              break;
          }
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 7) + 120LL))(
                  *((_QWORD *)this + 7),
                  v19,
                  &v29)
            || !(_BYTE)v29 )
          {
            LOBYTE(v15) = 1;
            v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 112LL))(
                    *((_QWORD *)this + 7),
                    v19,
                    v15);
            v17 = retaddr;
            if ( v16 < 0 )
            {
              v18 = 198LL;
LABEL_37:
              wil::details::in1diag3::_Log_Hr(
                v17,
                (void *)v18,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                (const char *)(unsigned int)v16);
            }
          }
LABEL_14:
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
          ++v23;
          ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v23);
        }
      }
    }
    Views = v7(v9, v8);
    goto LABEL_8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD6,
                           (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v11);
  }
  return result;
}
