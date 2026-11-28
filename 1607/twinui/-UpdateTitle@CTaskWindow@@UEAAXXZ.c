/*
 * XREFs of ?UpdateTitle@CTaskWindow@@UEAAXXZ @ 0x18009A900
 * Callers:
 *     ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z @ 0x18000E950 (-OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z.c)
 *     ?RuntimeClassInitialize@CTaskWindow@@QEAAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4TASK_WINDOW_TYPE@@PEAUIImmersiveApplicationInternal@@PEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18009B028 (-RuntimeClassInitialize@CTaskWindow@@QEAAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180101200 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     StringCopyWorkerW @ 0x1801520C0 (StringCopyWorkerW.c)
 *     StringLengthWorkerW @ 0x180171E38 (StringLengthWorkerW.c)
 *     Template_dz @ 0x18018853C (Template_dz.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTaskWindow::UpdateTitle(CTaskWindow *this)
{
  __int64 (*v2)(void); // rax
  unsigned __int128 v3; // rax
  __int64 v4; // rcx
  HWND v5; // rsi
  void *v6; // rcx
  unsigned __int64 v7; // rdi
  size_t *v8; // r8
  const unsigned __int16 *v9; // r14
  unsigned __int64 v10; // rbp
  size_t v11; // [rsp+20h] [rbp-458h]
  unsigned __int16 **v12; // [rsp+20h] [rbp-458h]
  unsigned __int64 *v13; // [rsp+28h] [rbp-450h]
  unsigned int v14; // [rsp+30h] [rbp-448h]
  size_t pcchLength; // [rsp+40h] [rbp-438h] BYREF
  wchar_t psz[260]; // [rsp+48h] [rbp-430h] BYREF
  wchar_t pszDest[256]; // [rsp+250h] [rbp-228h] BYREF

  v2 = *(__int64 (**)(void))(*(_QWORD *)this + 32LL);
  if ( (char *)v2 == (char *)CTaskWindow::GetNativeWindow )
    *(_QWORD *)&v3 = CTaskWindow::GetNativeWindow(this);
  else
    *(_QWORD *)&v3 = v2();
  v5 = (HWND)v3;
  if ( (_QWORD)v3 )
  {
    v6 = (void *)*((_QWORD *)this + 8);
    if ( v6 )
    {
      CoTaskMemFree(v6);
      *((_QWORD *)this + 8) = 0LL;
    }
    v7 = -1LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = -1LL;
    *((_QWORD *)this + 10) = -1LL;
    pszDest[0] = 0;
    memset_0(&pcchLength, 0, 0x208uLL);
    if ( (int)StringCchPrintfW(psz, 0xFFuLL, L"ApplicationView_CustomWindowTitle#%u#", (unsigned int)v5) >= 0
      && StringLengthWorkerW(psz, 0xFFuLL, &pcchLength) >= 0
      && !EnumPropsExW(v5, (PROPENUMPROCEXW)ApplicationViewTitleEnum, (LPARAM)&pcchLength)
      && StringCopyWorkerW(pszDest, 0xFFuLL, v8, psz, v11) >= 0 )
    {
      v9 = &pszDest[pcchLength];
      do
        ++v7;
      while ( v9[v7] );
      v10 = v7 + 1;
      *((_QWORD *)this + 8) = 0LL;
      if ( v7 + 1 >= v7 )
      {
        *((_QWORD *)this + 8) = 0LL;
        v3 = v10 * (unsigned __int128)2uLL;
        if ( is_mul_ok(v10, 2uLL) )
        {
          *(_QWORD *)&v3 = CoTaskMemAlloc(2 * v10);
          *((_QWORD *)this + 8) = v3;
          if ( (_QWORD)v3 )
            StringCchCopyNExW((unsigned __int16 *)v3, v7 + 1, v9, v7, v12, v13, v14);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_dz(v4, *((_QWORD *)&v3 + 1), (unsigned int)v5, *((_QWORD *)this + 8));
}
