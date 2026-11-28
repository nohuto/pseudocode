/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180351238
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180165188 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x18035111C (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rdi
  SizeConversionViewInfo **v4; // rsi
  unsigned int LastError; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  HANDLE EventW; // rbx
  const char *v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x20uLL);
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (SizeConversionViewInfo **)v3;
  if ( !v3 )
  {
    LastError = -2147024882;
    v6 = 2147942414LL;
    v7 = 159LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)v6);
    goto LABEL_23;
  }
  v8 = CMarshaledInterface::Marshal(v3, (__int64)&GUID_2c08adf0_a386_4b35_9250_0fe183476fcc, *((_QWORD *)this + 16), 2);
  LastError = v8;
  if ( v8 < 0 )
  {
    v7 = 161LL;
LABEL_10:
    v6 = (unsigned int)v8;
    goto LABEL_11;
  }
  v8 = CMarshaledInterface::Marshal(
         v3 + 2,
         (__int64)&GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         *((_QWORD *)this + 18),
         2);
  LastError = v8;
  if ( v8 < 0 )
  {
    v7 = 162LL;
    goto LABEL_10;
  }
  v15 = (__int64)this + 64;
  if ( this != (EnterpriseChromeServiceProvider *)-64LL )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 8) + 8LL))((char *)this + 64);
  v9 = CMarshaledInterface::Marshal(v3 + 1, (__int64)&GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba, (__int64)this + 64, 2);
  LastError = v9;
  if ( v9 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 21);
    *((_QWORD *)this + 21) = EventW;
    if ( EventW )
    {
      v3[3] = (__int64)EventW;
      v4 = 0LL;
      if ( SHCreateThread(EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc, v3, 8u, 0LL) )
      {
        *((_BYTE *)this + 160) = 1;
        LastError = 0;
        goto LABEL_22;
      }
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 21);
      EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((SizeConversionViewInfo **)v3);
      v12 = 177LL;
    }
    else
    {
      v12 = 168LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v12,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                  v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v9);
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_23:
  if ( v4 )
    EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(v4);
  return LastError;
}
