/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x180030590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetPinSourceForPinnedItem @ 0x18003029C (GetPinSourceForPinnedItem.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9A4 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ACBEC (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1800AD8E8 (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ @ 0x1800AD910 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800C120C (GetPidlsFromTaskbarLayout.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802B77B8 (--1CPinList@@QEAA@XZ.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803EB324 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803EC03C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 */

__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(__int64 a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  LPCITEMIDLIST *v5; // rdi
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // r13
  int PinSourceForPinnedItem; // eax
  int v11; // eax
  LPCITEMIDLIST *v12; // r14
  struct PINENTRY *PidlOrAppID; // r15
  LPCITEMIDLIST *v14; // rbx
  LPCITEMIDLIST v15; // r12
  struct PINENTRY *v16; // rax
  int v17; // eax
  __int64 v18; // r14
  LPCITEMIDLIST *v19; // r15
  unsigned __int64 v20; // rbx
  ITEMIDLIST *v21; // r12
  int v22; // eax
  int v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v26; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  _QWORD v33[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v33);
  v33[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v33);
  pv = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v24, &v25);
  v5 = (LPCITEMIDLIST *)pv;
  v6 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x657,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout,
      v23);
    goto LABEL_4;
  }
  if ( !v24 )
  {
    v6 = -2147019873;
    goto LABEL_4;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v28);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x65C,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8,
      v23);
    goto LABEL_37;
  }
  v9 = v30;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v28 + 24LL))(v28, 1LL, &pidl1) )
  {
    PinSourceForPinnedItem = GetPinSourceForPinnedItem((__int64)pidl1, &v24);
    if ( PinSourceForPinnedItem < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x662,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)PinSourceForPinnedItem,
        v23);
      goto LABEL_27;
    }
    if ( v24 )
    {
      v26 = 0LL;
      if ( v25 || v24 != 1 )
      {
        v11 = CPinList::Load((CPinList *)&v26, (struct CPinnedList *)(a1 - 16));
        if ( v11 >= 0 )
        {
          v12 = &v5[v9];
          PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v26, (const struct _ITEMIDLIST_ABSOLUTE *)pidl1, 0LL);
          v14 = v5;
          if ( v5 == v12 )
            goto LABEL_24;
          while ( 1 )
          {
            v15 = *v14;
            if ( ILIsEqual(pidl1, *v14) )
              break;
            v16 = CPinList::FindPidlOrAppID((CPinList *)&v26, (const struct _ITEMIDLIST_ABSOLUTE *)v15, 0LL);
            if ( PidlOrAppID )
            {
              if ( PidlOrAppID == v16 )
                break;
            }
            if ( ++v14 == v12 )
              goto LABEL_24;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x66C,
            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v11,
            v23);
LABEL_24:
          v17 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, pidl1, 0LL);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x68A,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v17,
              v23);
        }
      }
      CPinList::~CPinList((CPinList *)&v26);
    }
LABEL_27:
    CoTaskMemFree((LPVOID)pidl1);
  }
  v18 = 0LL;
  v19 = v5;
  v20 = (unsigned __int64)(8 * v9 + 7) >> 3;
  if ( v5 > &v5[v9] )
    v20 = 0LL;
  if ( v20 )
  {
    do
    {
      v21 = (ITEMIDLIST *)*v19;
      if ( (*(unsigned int (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)a1 + 72LL))(a1, *v19) == 1 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, ITEMIDLIST *))(*(_QWORD *)a1 + 56LL))(a1, 0LL, v21);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x695,
            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v22,
            v23);
      }
      CoTaskMemFree(v21);
      ++v19;
      ++v18;
    }
    while ( v18 != v20 );
    v5 = (LPCITEMIDLIST *)pv;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppBarTelemetry::AddRemoveAppBar *)v33);
  v6 = 0;
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
LABEL_4:
  if ( v5 )
    CoTaskMemFree(v5);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v33);
  return v6;
}
