/*
 * XREFs of ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x180530BCC
 * Callers:
 *     ?InitView@WindowArrangementView@@AEAAJXZ @ 0x180530E00 (-InitView@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18055987C (-CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18055BB14 (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDropFeedback(WindowArrangementView *this, struct IUnknown *a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  char v6; // si
  const struct _GUID *v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  IUnknown **p_punk; // [rsp+20h] [rbp-59h]
  IUnknown *punk; // [rsp+30h] [rbp-49h] BYREF
  void *v15; // [rsp+38h] [rbp-41h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  struct IUnknown *v18; // [rsp+60h] [rbp-19h]
  _BYTE v19[40]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v20[40]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), v20);
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  p_punk = &punk;
  Instance = CDropFeedback_CreateInstance(a2, v20, 0LL);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FD,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_19;
  }
  v15 = 0LL;
  v6 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v8 = CDropFeedbackList_CreateInstance(v7, &v15);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x406,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_17;
  }
  v16[0] = 0LL;
  v9 = *((_QWORD *)this + 14);
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(v16);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, v16);
  v5 = v10;
  if ( v10 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16[0] + 24LL))(v16[0], 5LL, &v17) >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17) == 4 )
      {
        (*(void (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)v15 + 72LL))(v15, 100LL, 1LL, v19);
      }
      else if ( !(unsigned int)SHIsSameObject_14(*((struct IUnknown **)this + 10), v18) )
      {
        (*(void (__fastcall **)(void *, _QWORD, struct IUnknown *, _BYTE *, IUnknown **))(*(_QWORD *)v15 + 64LL))(
          v15,
          (unsigned int)v18,
          v18,
          v19,
          p_punk);
      }
    }
    v10 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->__vftable[1].AddRef)(punk, v15, 0LL);
    v5 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&punk);
      v6 = 0;
      *((_QWORD *)this + 8) = punk;
      v5 = 0;
      goto LABEL_16;
    }
    v11 = 1058LL;
  }
  else
  {
    v11 = 1033LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v10);
LABEL_16:
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(v16);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( v6 )
  {
    IUnknown_SetSite(punk, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v5;
}
