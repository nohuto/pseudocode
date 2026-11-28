/*
 * XREFs of ?HandlePinningCommand@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x18042B6B4
 * Callers:
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18042AEC0 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewController::HandlePinningCommand(AllUpViewController *this, struct ISwitchItem *a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v22; // [rsp+68h] [rbp+28h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v6 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v23);
    v22 = 0;
    v8 = a3 - 13032;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        v7 = -2147467259;
LABEL_23:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        goto LABEL_24;
      }
      v9 = v23;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &v18);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 15) + 24LL))(
                *((_QWORD *)this + 15),
                v18,
                &v22);
        v7 = v10;
        if ( v10 >= 0 )
        {
          v12 = (__int64 *)*((_QWORD *)this + 15);
          v13 = *v12;
          if ( v22 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v13 + 40))(v12, v18);
            v7 = v10;
            if ( v10 >= 0 )
              goto LABEL_23;
            v11 = 498LL;
          }
          else
          {
            v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v13 + 32))(v12, v18);
            v7 = v10;
            if ( v10 >= 0 )
              goto LABEL_23;
            v11 = 502LL;
          }
        }
        else
        {
          v11 = 495LL;
        }
      }
      else
      {
        v11 = 494LL;
      }
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 15) + 48LL))(
              *((_QWORD *)this + 15),
              v23,
              &v22);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v14 = (__int64 *)*((_QWORD *)this + 15);
        v15 = *v14;
        if ( v22 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v15 + 64))(v14, v23);
          v7 = v10;
          if ( v10 >= 0 )
            goto LABEL_23;
          v11 = 485LL;
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v15 + 56))(v14, v23);
          v7 = v10;
          if ( v10 >= 0 )
            goto LABEL_23;
          v11 = 489LL;
        }
      }
      else
      {
        v11 = 482LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DA,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v7;
}
