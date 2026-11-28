/*
 * XREFs of ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x18018E3C8
 * Callers:
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18018E208 (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018E490 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _lambda_948ae03d30ef69b1ec1e8ba2d89baa19_::operator() @ 0x18018E050 (_lambda_948ae03d30ef69b1ec1e8ba2d89baa19_--operator().c)
 */

__int64 SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(__int64 a1, int a2, size_t *a3, ...)
{
  int v3; // edx
  int v4; // edx
  int ResourceStringValue; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable ***v9; // [rsp+30h] [rbp+8h] BYREF
  struct IInspectable **v10; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, struct IInspectable **);
  *v10 = 0LL;
  va_copy((va_list)v9, va);
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          ResourceStringValue = lambda_948ae03d30ef69b1ec1e8ba2d89baa19_::operator()(
                                  &v9,
                                  (size_t *)L"SystemSettings_Input_Touchpad_Gesture_Media_",
                                  a3);
          if ( ResourceStringValue < 0 )
          {
            v6 = 213LL;
LABEL_13:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v6,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
              (const char *)(unsigned int)ResourceStringValue);
            return (unsigned int)ResourceStringValue;
          }
        }
      }
      else
      {
        ResourceStringValue = lambda_948ae03d30ef69b1ec1e8ba2d89baa19_::operator()(
                                &v9,
                                (size_t *)L"SystemSettings_Input_Touchpad_Gesture_VirtualDesktops_",
                                a3);
        if ( ResourceStringValue < 0 )
        {
          v6 = 210LL;
          goto LABEL_13;
        }
      }
    }
    else
    {
      ResourceStringValue = lambda_948ae03d30ef69b1ec1e8ba2d89baa19_::operator()(
                              &v9,
                              (size_t *)L"SystemSettings_Input_Touchpad_Gesture_MultiTasking_",
                              a3);
      if ( ResourceStringValue < 0 )
      {
        v6 = 207LL;
        goto LABEL_13;
      }
    }
  }
  else
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Touchpad_Gesture_Nothing",
                            v10,
                            (struct IInspectable **)a3);
    if ( ResourceStringValue < 0 )
    {
      v6 = 204LL;
      goto LABEL_13;
    }
  }
  return 0LL;
}
