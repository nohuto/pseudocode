/*
 * XREFs of ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x18002C6A4
 * Callers:
 *     ?Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x18002F580 (-Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 * Callees:
 *     ??$Make@VCWcmListener@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x18002C780 (--$Make@VCWcmListener@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWcmListener@@@12@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::CreateInstance(struct IWcmListenerEvents *a1, struct IWcmListener **a2)
{
  unsigned int v4; // edi
  HANDLE EventW; // rbx
  struct IWcmListener *v6; // rax
  __int64 v7; // rsi
  signed int LastError; // eax
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 10LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  *a2 = 0LL;
  v4 = 0;
  Microsoft::WRL::Details::Make<CWcmListener>(&v10);
  EventW = 0LL;
  if ( !v10 )
  {
    v4 = -2147024882;
    goto LABEL_16;
  }
  EventW = CreateEventW(0LL, 1, 1, 0LL);
  if ( !EventW )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
LABEL_16:
    if ( (v4 & 0x80000000) != 0 )
      goto LABEL_7;
  }
  *(_QWORD *)(v10 + 16) = a1;
  *(_QWORD *)(v10 + 216) = EventW;
  v6 = (struct IWcmListener *)v10;
  v10 = 0LL;
  *a2 = v6;
LABEL_7:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 11LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v4, -2LL);
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
