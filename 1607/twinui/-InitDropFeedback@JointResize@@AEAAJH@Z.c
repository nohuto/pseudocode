/*
 * XREFs of ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1803DB600
 * Callers:
 *     _lambda_78fba7cd9e081868e62ad6a7aad29956_::operator() @ 0x1803DAE6C (_lambda_78fba7cd9e081868e62ad6a7aad29956_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1803DB45C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18055987C (-CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18055BB14 (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall JointResize::InitDropFeedback(JointResize *this)
{
  int ScaleFactorForMonitor; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  char v7; // r14
  __int64 *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  const struct _GUID *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-50h] BYREF
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  JointResize::HideDropFeedback(this, 0);
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 20) + 72LL))(
                            *((_QWORD *)this + 20),
                            v21);
  v3 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    v5 = *((_QWORD *)this + 20);
    v19 = *((_OWORD *)this + 15);
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v18);
    v3 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v4 = 543LL;
      goto LABEL_3;
    }
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v18, v20);
    v3 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v4 = 544LL;
      goto LABEL_3;
    }
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v6 = CDropFeedback_CreateInstance(*((_QWORD *)this + 1), &v19, 8LL);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x223,
        (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
        (const char *)(unsigned int)v6);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      return v3;
    }
    v7 = 1;
    v8 = (__int64 *)*((_QWORD *)this + 13);
    v9 = *v8;
    v10 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[4].Release)(punk);
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v9 + 40))(v8, v10, *((_QWORD *)this + 26));
    v3 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22A,
        (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_23;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v13 = CDropFeedbackList_CreateInstance(v12, &v17);
    v3 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 22) + 104LL))(
              *((_QWORD *)this + 22),
              (char *)this + 224);
      v3 = v13;
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD, _QWORD, char *))(*(_QWORD *)v17 + 64LL))(
          v17,
          (unsigned int)*((_QWORD *)this + 22),
          *((_QWORD *)this + 22),
          (char *)this + 224);
        v13 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->__vftable[1].AddRef)(punk, v17, 0LL);
        v3 = v13;
        if ( v13 >= 0 )
        {
          v13 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[1].QueryInterface)(punk);
          v3 = v13;
          if ( v13 >= 0 )
          {
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 19, (__int64 *)&punk);
            v7 = 0;
            v3 = 0;
LABEL_22:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            if ( !v7 )
              goto LABEL_24;
LABEL_23:
            IUnknown_SetSite(punk, 0LL);
            goto LABEL_24;
          }
          v14 = 565LL;
        }
        else
        {
          v14 = 564LL;
        }
      }
      else
      {
        v14 = 559LL;
      }
    }
    else
    {
      v14 = 557LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_22;
  }
  v4 = 539LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor);
  return v3;
}
