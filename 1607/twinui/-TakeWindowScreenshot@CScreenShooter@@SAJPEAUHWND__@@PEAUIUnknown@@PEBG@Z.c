/*
 * XREFs of ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x1805AD0DC
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x1805AD0A8 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$QueueTask@V_lambda_932f6fb41533cfbfd3953658b14d3406_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_932f6fb41533cfbfd3953658b14d3406_@@@Z @ 0x1805AB250 (--$QueueTask@V_lambda_932f6fb41533cfbfd3953658b14d3406_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805AD5B4 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x1805AD7E4 (-_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1805ADAD8 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1805ADDF4 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshot(HWND hWnd, struct IUnknown *a2, const unsigned __int16 *a3)
{
  int v5; // edi
  HBITMAP v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  char v14; // [rsp+38h] [rbp-38h]
  HBITMAP v15; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-28h] BYREF
  char v17; // [rsp+60h] [rbp-10h]
  HBITMAP h; // [rsp+A8h] [rbp+38h] BYREF

  v5 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(hWnd, a2) )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&h);
      v5 = CScreenShooter::_TakeScreenshot(hWnd, &h);
      if ( v5 >= 0 )
      {
        v7 = h;
        CScreenShooter::_PutOnClipboard(h);
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0;
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v11,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL,
               v8);
        if ( v5 >= 0 )
        {
          v16[1] = v12;
          v16[2] = v13;
          v16[0] = v11;
          v15 = v7;
          v11 = 0LL;
          v13 = 0LL;
          v12 = 0LL;
          v17 = 0;
          v14 = 1;
          v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_932f6fb41533cfbfd3953658b14d3406_>(v9, (__int64)&v15);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
          if ( v5 >= 0 )
            v7 = 0LL;
          h = v7;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      }
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&h);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return (unsigned int)v5;
}
