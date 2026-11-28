/*
 * XREFs of ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C8EB4
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800C92B4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804C44F0 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_qz @ 0x180310268 (Template_qz.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C99F0 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 */

void __fastcall CAutoColorization::UpdateImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  struct CMemoryCachedImage *v6; // rcx
  char v7; // al
  const wchar_t *v8; // r9
  _BYTE v9[528]; // [rsp+60h] [rbp+0h] BYREF

  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)this = *((_DWORD *)this + 1);
    CAutoColorization::_ComputeImageColorizationColor(this, a2, a3);
    if ( !a3 )
      goto LABEL_13;
    v7 = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_13;
    if ( a3 == 1 )
    {
      v6 = *a2;
      if ( *a2 )
      {
        if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned __int64, __int64))(*(_QWORD *)v6 + 32LL))(
               v6,
               (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL,
               260LL) >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            v8 = (const wchar_t *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL);
LABEL_12:
            Template_qz((__int64)v6, &Shell32_AutoColorization_ColorChosen_Info, *(_DWORD *)this, v8);
            goto LABEL_13;
          }
          goto LABEL_13;
        }
        v7 = Microsoft_Windows_Shell_CoreEnableBits;
      }
    }
    if ( (v7 & 1) != 0 )
    {
      v8 = L"(Not Available)";
      goto LABEL_12;
    }
LABEL_13:
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"ImageColor", *(_DWORD *)this);
    *((_BYTE *)this + 17) = 1;
    return;
  }
  *((_BYTE *)this + 16) = 1;
}
