/*
 * XREFs of _lambda_8cce02408d39d0bdefcc86d4d86af630_::operator() @ 0x180061FD4
 * Callers:
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x180061F20 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEA.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ??4?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@AEBV123@@Z @ 0x180062138 (--4-$ObservableProperty@V-$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV-$ComPtr@UIWICBitmap@@@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall lambda_8cce02408d39d0bdefcc86d4d86af630_::operator()(_QWORD *a1, void *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1[1];
  v9 = 0LL;
  v10 = a2;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v2 + 168LL))(v2, a2, 0LL, 1LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)v5,
      (int)&v9);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
    ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>::operator=(v6, &v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(&v10);
}
