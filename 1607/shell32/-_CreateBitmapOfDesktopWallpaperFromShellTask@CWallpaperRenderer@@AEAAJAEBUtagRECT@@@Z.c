/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x1804CA2EC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800C93B4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(
        CWallpaperRenderer *this,
        const struct tagRECT *a2)
{
  __int64 v2; // rsi
  HRESULT v4; // edi
  bool v5; // zf
  bool v6; // bl
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    v4 = 0;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
    v5 = *(_BYTE *)(v2 + 56) == 0;
    *(_BYTE *)(v2 + 56) = 1;
    v6 = v5;
    *(struct tagRECT *)(v2 + 40) = *a2;
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
    if ( v6 )
    {
      v4 = CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv);
      if ( v4 >= 0 )
      {
        v7 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
        v8 = v7;
        if ( v7 )
        {
          v7[11] = 0;
          v7[12] = 0;
          *((_QWORD *)v7 + 7) = 0LL;
          v7[16] = 0;
          v7[10] = 1;
          *(_QWORD *)v7 = &CPaintWallpaperBitmapTask::`vftable'{for `IRunnableTask'};
          *((_QWORD *)v7 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
          *((_QWORD *)v7 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
          *((_QWORD *)v7 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
          *((_QWORD *)v7 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v8,
                 &unk_180654958,
                 -1LL,
                 0);
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
        }
        else
        {
          v4 = -2147024882;
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
