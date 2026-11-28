/*
 * XREFs of _lambda_948ae03d30ef69b1ec1e8ba2d89baa19_::operator() @ 0x1801B8244
 * Callers:
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x1801B85D0 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall lambda_948ae03d30ef69b1ec1e8ba2d89baa19_::operator()(
        struct IInspectable ****a1,
        size_t *a2,
        size_t *a3)
{
  int ResourceStringValue; // ebx
  __int64 v7; // rdx
  struct IInspectable **v9; // r8
  unsigned __int16 v10[104]; // [rsp+20h] [rbp-E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  memset_0(v10, 0, 0xC8uLL);
  ResourceStringValue = StringCchCatW(v10, 100LL, a2);
  if ( ResourceStringValue < 0 )
  {
    v7 = 195LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  ResourceStringValue = StringCchCatW(v10, 100LL, a3);
  if ( ResourceStringValue < 0 )
  {
    v7 = 196LL;
    goto LABEL_3;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, **a1, v9);
  if ( ResourceStringValue < 0 )
  {
    v7 = 197LL;
    goto LABEL_3;
  }
  return 0LL;
}
