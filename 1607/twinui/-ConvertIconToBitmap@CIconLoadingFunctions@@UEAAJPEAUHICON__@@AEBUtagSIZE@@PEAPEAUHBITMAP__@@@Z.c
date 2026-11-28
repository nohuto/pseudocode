/*
 * XREFs of ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4710
 * Callers:
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800C2430 (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIco.c)
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x1800C25BC (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 * Callees:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800C4820 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801A0050 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconLoadingFunctions::ConvertIconToBitmap(
        CIconLoadingFunctions *this,
        HICON a2,
        const struct tagSIZE *a3,
        HBITMAP *a4)
{
  unsigned int *v5; // r10
  HICON v6; // r11
  int BitmapFromIconWithAlpha; // eax
  unsigned int v8; // edi
  HBITMAP v9; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ho);
  BitmapFromIconWithAlpha = CreateBitmapFromIconWithAlpha(v6, *v5, (HBITMAP *)&ho);
  v8 = BitmapFromIconWithAlpha;
  if ( BitmapFromIconWithAlpha < 0 )
  {
    v11 = (unsigned int)BitmapFromIconWithAlpha;
    v12 = 42LL;
  }
  else
  {
    v9 = (HBITMAP)qword_18077E908;
    if ( qword_18077E908 == -1 )
    {
      GetProcFromComCtl32(&qword_18077E908, 392LL);
      v9 = (HBITMAP)qword_18077E908;
    }
    if ( v9 )
      v9 = (HBITMAP)((__int64 (__fastcall *)(HGDIOBJ, _QWORD))v9)(ho, 0LL);
    if ( v9 )
    {
      *a4 = v9;
      v8 = 0;
      goto LABEL_8;
    }
    v8 = -2147024882;
    v12 = 44LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
    (const char *)v11,
    v13);
LABEL_8:
  if ( ho )
    DeleteObject(ho);
  return v8;
}
