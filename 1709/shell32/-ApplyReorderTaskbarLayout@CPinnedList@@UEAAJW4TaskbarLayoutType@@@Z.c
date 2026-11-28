/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803EE320
 * Callers:
 *     <none>
 * Callees:
 *     GetPinSourceForPinnedItem @ 0x18002EA18 (GetPinSourceForPinnedItem.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180061E98 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800620F8 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     GetPidlsFromTaskbarLayout @ 0x18008A4D4 (GetPidlsFromTaskbarLayout.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1803EE2F0 (--1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1803F071C (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 */

__int64 __fastcall CPinnedList::ApplyReorderTaskbarLayout(__int64 a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  _QWORD *v5; // r14
  unsigned int v6; // ebx
  int v7; // eax
  int PinSourceForPinnedItem; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  void *v11; // rsi
  int v12; // eax
  __int64 v13; // rdx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  _QWORD v22[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"TaskbarLayoutReorderActivity");
  v22[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity(v22, a2);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &v18, &v15, 0LL);
  v5 = v18;
  v6 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x709,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    goto LABEL_27;
  }
  if ( !v15 )
  {
    v6 = -2147019873;
    goto LABEL_27;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v17);
  v6 = v7;
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v17 + 24LL))(v17, 1LL, &pv) )
      {
        v10 = (int)v19 - 1;
        if ( (int)v19 - 1 < 0 )
        {
LABEL_25:
          wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (AppBarTelemetry::AddRemoveAppBar *)v22,
            0);
          v6 = 0;
          goto LABEL_26;
        }
        while ( 2 )
        {
          v11 = (void *)v5[v10];
          if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)a1 + 72LL))(a1, v11) )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)a1 + 56LL))(a1, 0LL, v11);
            if ( v12 < 0 )
            {
              v13 = 1828LL;
              goto LABEL_23;
            }
            v12 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a1 + 56LL))(a1, v11, 1LL);
            if ( v12 < 0 )
            {
              v13 = 1830LL;
LABEL_23:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)v13,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v12);
            }
          }
          CoTaskMemFree(v11);
          if ( --v10 < 0 )
            goto LABEL_25;
          continue;
        }
      }
      PinSourceForPinnedItem = GetPinSourceForPinnedItem((__int64)pv, &v15);
      if ( PinSourceForPinnedItem < 0 )
        break;
      if ( v15 && (v15 != 1 || !a2) )
      {
        PinSourceForPinnedItem = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)a1 + 56LL))(
                                   a1,
                                   pv,
                                   0LL);
        if ( PinSourceForPinnedItem < 0 )
        {
          v9 = 1817LL;
          goto LABEL_15;
        }
      }
LABEL_16:
      CoTaskMemFree(pv);
    }
    v9 = 1812LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PinSourceForPinnedItem);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x70E,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v7);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
LABEL_27:
  if ( v5 )
    CoTaskMemFree(v5);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v22);
  return v6;
}
