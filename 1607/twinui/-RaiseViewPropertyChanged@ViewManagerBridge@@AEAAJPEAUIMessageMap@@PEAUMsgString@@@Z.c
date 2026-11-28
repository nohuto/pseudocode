/*
 * XREFs of ?RaiseViewPropertyChanged@ViewManagerBridge@@AEAAJPEAUIMessageMap@@PEAUMsgString@@@Z @ 0x1801255AC
 * Callers:
 *     ?OnAdded@ViewManagerBridge@@UEAAJPEAUIMessageMap@@PEAUMsgString@@PEAUIUnknown@@@Z @ 0x1801243D0 (-OnAdded@ViewManagerBridge@@UEAAJPEAUIMessageMap@@PEAUMsgString@@PEAUIUnknown@@@Z.c)
 *     ?OnRemoved@ViewManagerBridge@@UEAAJPEAUIMessageMap@@PEAUMsgString@@PEAUIUnknown@@@Z @ 0x1805476B0 (-OnRemoved@ViewManagerBridge@@UEAAJPEAUIMessageMap@@PEAUMsgString@@PEAUIUnknown@@@Z.c)
 *     ?OnReplaced@ViewManagerBridge@@UEAAJPEAUIMessageMap@@PEAUMsgString@@PEAUIUnknown@@2@Z @ 0x1805476F0 (-OnReplaced@ViewManagerBridge@@UEAAJPEAUIMessageMap@@PEAUMsgString@@PEAUIUnknown@@2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?ViewPropertyChanged@ViewEventDispatcher@@QEAAXIPEBG@Z @ 0x18012151C (-ViewPropertyChanged@ViewEventDispatcher@@QEAAXIPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?MsgStringGetData@@YAPEBGPEAUMsgString@@@Z @ 0x180126870 (-MsgStringGetData@@YAPEBGPEAUMsgString@@@Z.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ??$Start@$$V@RaiseViewPropertyChanged@ViewManagerInteropTraceLogging@@SA?AV01@XZ @ 0x180128008 (--$Start@$$V@RaiseViewPropertyChanged@ViewManagerInteropTraceLogging@@SA-AV01@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801917D8 (-reset@-$shared_object@V-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTa_ea_1801917D8.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ViewManagerBridge::RaiseViewPropertyChanged(
        ViewManagerBridge *this,
        struct IMessageMap *a2,
        struct MsgString *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  const WCHAR *Data; // rbx
  __int64 v22; // r10
  ULONG UserDataCount; // r11d
  const unsigned __int16 *v24; // rax
  RTL_SRWLOCK *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v32; // r9
  struct ViewManagerInteropLogging *v33; // rax
  __int64 v34; // [rsp+38h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  int v39; // [rsp+60h] [rbp-A8h] BYREF
  int v40; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-88h] BYREF
  __int64 v45; // [rsp+90h] [rbp-78h]
  int *v46; // [rsp+98h] [rbp-70h]
  void **v47; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v48[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v49; // [rsp+C8h] [rbp-40h]
  __int64 v50; // [rsp+D8h] [rbp-30h]
  int v51; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v52[48]; // [rsp+E8h] [rbp-20h] BYREF
  void *v53; // [rsp+118h] [rbp+10h]
  char v54; // [rsp+120h] [rbp+18h]
  void *Block; // [rsp+1C0h] [rbp+B8h]
  __int64 v56; // [rsp+1C8h] [rbp+C0h]
  _BYTE v57[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int16 *UserData; // [rsp+1E8h] [rbp+E0h] BYREF
  int v59; // [rsp+1F0h] [rbp+E8h]
  int v60; // [rsp+1F4h] [rbp+ECh]
  void *v61; // [rsp+1F8h] [rbp+F0h]
  int v62; // [rsp+200h] [rbp+F8h]
  int v63; // [rsp+204h] [rbp+FCh]
  __int64 *v64; // [rsp+208h] [rbp+100h]
  __int64 v65; // [rsp+210h] [rbp+108h]
  _BYTE v66[16]; // [rsp+218h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v45 = -2LL;
  ViewManagerInteropTraceLogging::RaiseViewPropertyChanged::Start<>((ViewManagerInteropTraceLogging::RaiseViewPropertyChanged *)&v47);
  v6 = (*(__int64 (__fastcall **)(struct IMessageMap *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v42);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AC,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_36;
  }
  v37 = 0LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
         *((_QWORD *)this + 14),
         &GUID_17d276d3_f5ad_4668_9d53_1ef0996b8363,
         &v37);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v38 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 48LL))(v37, &v39);
    v7 = v9;
    if ( v9 < 0 )
    {
      v29 = 1205LL;
    }
    else
    {
      v10 = 0;
      if ( v39 > 0 )
      {
        while ( 1 )
        {
          v35 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 80LL))(v37, v10, &v35);
          v7 = v11;
          if ( v11 < 0 )
            break;
          v34 = 0LL;
          v12 = (**v35)(v35, &GUID_884eb994_3fdf_40ff_8800_aa1176f0f45e, &v34);
          v7 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4BC,
              (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
              (const char *)(unsigned int)v12);
            goto LABEL_52;
          }
          v36 = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 104LL))(v34, &v36);
          v7 = v13;
          if ( v13 < 0 )
          {
            v30 = 1215LL;
            goto LABEL_50;
          }
          v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 24LL))(v36, &v43);
          v7 = v13;
          if ( v13 < 0 )
          {
            v30 = 1218LL;
            goto LABEL_50;
          }
          if ( v43 == v42 )
          {
            v17 = v38;
            if ( v38 )
            {
              v38 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v34)(
                    v34,
                    &GUID_884eb994_3fdf_40ff_8800_aa1176f0f45e,
                    &v38);
            v7 = v13;
            if ( v13 >= 0 )
            {
              v18 = v36;
              if ( v36 )
              {
                v36 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              v19 = v34;
              if ( v34 )
              {
                v34 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              v20 = v35;
              if ( v35 )
              {
                v35 = 0LL;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v20)[2])(v20);
              }
              goto LABEL_27;
            }
            v30 = 1221LL;
LABEL_50:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v30,
              (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
              (const char *)(unsigned int)v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_52:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
            goto LABEL_54;
          }
          v14 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v15 = v34;
          if ( v34 )
          {
            v34 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          v16 = v35;
          if ( v35 )
          {
            v35 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v16)[2])(v16);
          }
          if ( (int)++v10 >= v39 )
            goto LABEL_27;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B9,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
          (const char *)(unsigned int)v11);
LABEL_54:
        v31 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v31)[2])(v31);
        }
        goto LABEL_32;
      }
LABEL_27:
      if ( !v38 )
      {
        v7 = -2147023728;
        v32 = 2147943568LL;
        v29 = 1226LL;
LABEL_59:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
          (const char *)v32);
LABEL_32:
        v26 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        goto LABEL_34;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 152LL))(v38, &v40);
      v7 = v9;
      if ( v9 >= 0 )
      {
        Data = (const WCHAR *)MsgStringGetData(a3);
        if ( **((_DWORD **)ViewManagerInteropLogging::Instance() + 1) > 5u )
        {
          LODWORD(v41) = v40;
          v64 = &v41;
          v65 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, Data);
          *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069E30B - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0LL;
          UserData = *(unsigned __int16 **)(v22 + 8);
          v59 = *UserData;
          v60 = 2;
          v61 = &unk_18069E316;
          v62 = 48;
          v63 = 1;
          EventWriteTransfer(
            *(_QWORD *)(v22 + 32),
            &EventDescriptor,
            (LPCGUID)(v50 + 8),
            0LL,
            UserDataCount,
            (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
        v24 = MsgStringGetData(a3);
        ViewEventDispatcher::ViewPropertyChanged(v25, v40, v24);
        wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v47);
        v7 = 0;
        goto LABEL_32;
      }
      v29 = 1229LL;
    }
    v32 = (unsigned int)v9;
    goto LABEL_59;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4AF,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
    (const char *)(unsigned int)v8);
LABEL_34:
  v27 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
LABEL_36:
  v47 = &ViewManagerInteropTraceLogging::RaiseViewPropertyChanged::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v47);
  wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v57);
  v46 = &v51;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v56 = 0LL;
  }
  if ( v54 )
  {
    free_0(v53);
    v54 = 0;
  }
  v53 = 0LL;
  if ( v51 == 1 )
  {
    v51 = 2;
    v33 = ViewManagerInteropLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v33 + 1), v52);
  }
  v51 = 3;
  if ( v49 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v48);
  return v7;
}
