/*
 * XREFs of ?GetValue@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018D790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_InitPossibleValues@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ @ 0x180191CD0 (-_InitPossibleValues@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *this,
        struct IInspectable **a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // ecx
  int inited; // esi
  int DWORDW; // eax
  unsigned int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // rdi
  int v13; // [rsp+28h] [rbp-18h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+48h] BYREF
  DWORD v16; // [rsp+90h] [rbp+50h] BYREF
  struct IInspectable *v17; // [rsp+98h] [rbp+58h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  v5 = Value;
  if ( !Value )
  {
    v16 = __g_tracingTlsSlot;
    v5 = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        &asc_180296370[479LL - v6],
        this);
  }
  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    DWORDW = SHRegGetDWORDW(
               -2147483647LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
               L"FourFingerSlideEnabled",
               &v15);
    v9 = v15;
    if ( DWORDW < 0 )
      v9 = 0;
    v15 = v9;
    if ( v9 < 4 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v9 + 27), &v17) >= 0 )
      {
        *a2 = v17;
        v17 = 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *v5;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x57u,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180296370[v11],
      this,
      v13);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)inited;
}
