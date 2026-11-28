/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18034DDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x18034D72C (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18034D7F8 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::StartSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  HRESULT v5; // eax
  int v6; // ebx
  void *v7; // rbx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  bool v15; // bl
  __int64 v16; // rdx
  __int64 v17; // r9
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v21; // [rsp+60h] [rbp+20h] BYREF
  struct tagPOINT v22; // [rsp+70h] [rbp+30h]
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

  v22 = a3;
  if ( !*((_QWORD *)this + 7) )
    return 2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = ppvOut;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v6 = (*(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           v22,
           1LL,
           &v23);
    if ( v6 == -2147023728 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v8 = (unsigned int)v6;
      v9 = 203LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)v8);
      goto LABEL_32;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7)) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), 0LL);
      v10 = *((_QWORD *)this + 6);
      if ( v10 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 104LL))(v10, v23, &v21) >= 0
          && (_DWORD)v21 )
        {
          v11 = AppBarInvoker::FireEvent((__int64)this - 16, 0, 0);
          v6 = v11;
          if ( v11 < 0 )
          {
            v9 = 216LL;
LABEL_28:
            v8 = (unsigned int)v11;
            goto LABEL_29;
          }
          v11 = AppBarInvoker::FireEvent((__int64)this - 16, 1, 0);
          v6 = v11;
          if ( v11 < 0 )
          {
            v9 = 217LL;
            goto LABEL_28;
          }
LABEL_31:
          v6 = 2;
          goto LABEL_32;
        }
      }
    }
    if ( !v23
      || !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 328LL))(v23, 5LL)
      && !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 328LL))(v23, 0LL) )
    {
      goto LABEL_31;
    }
    v12 = v23;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
            v12,
            0LL,
            &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
            &v21);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v15 = (int)IsWindowServiceSupported(v19, &SID_EdgeGesture) < 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        if ( !v15 )
        {
          AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 2);
          v16 = v23;
          *((struct tagPOINT *)this + 4) = v22;
          *((_BYTE *)this + 40) = 0;
          Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 6, v16);
          LOBYTE(v17) = 1;
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 24LL))(
                  *((_QWORD *)this + 7),
                  *((_QWORD *)this - 1),
                  v23,
                  v17);
          v6 = v11;
          if ( v11 >= 0 )
          {
            v6 = 0;
            goto LABEL_32;
          }
          v9 = 252LL;
          goto LABEL_28;
        }
        goto LABEL_31;
      }
      v14 = 235LL;
    }
    else
    {
      v14 = 232LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC2,
    (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v5);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
