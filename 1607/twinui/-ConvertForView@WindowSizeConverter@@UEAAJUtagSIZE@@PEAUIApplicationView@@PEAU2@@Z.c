/*
 * XREFs of ?ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z @ 0x18003FC00
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@@Z @ 0x18003FCC8 (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@@Details.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x18012E714 (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801301C0 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::ConvertForView(
        WindowSizeConverter *this,
        struct tagSIZE a2,
        struct IApplicationView *a3,
        struct tagSIZE *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SizeConversionViewInfo *v11; // [rsp+50h] [rbp+8h] BYREF
  struct tagSIZE v12; // [rsp+58h] [rbp+10h]
  struct IApplicationView *v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  *a4 = 0LL;
  v11 = 0LL;
  v14 = *((_QWORD *)this - 7);
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&v11);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &>(
         &v11,
         &v14,
         &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 252LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v6,
      -2);
    goto LABEL_4;
  }
  v6 = WindowSizeConverter::ConvertWithViewInfo((WindowSizeConverter *)((char *)this - 64), v12, v11, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 253LL;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&v11);
  return v7;
}
