/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1804A3110
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1804A5A90 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        __int64 param,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *func,
        const CTransportControlsManager::_BindAlbumArt::__l20::<lambda_b22d6920e0fe95528284ade49c006c33> *dwPriority,
        _OWORD *a4)
{
  char *v7; // rax
  _QWORD *v8; // rbx
  CTransportControlsManager *this; // rax
  unsigned int v10; // edi

  v7 = (char *)operator new(0x70uLL, &std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 5) = 1LL;
    *((_DWORD *)v7 + 12) = 0;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_DWORD *)v7 + 16) = 0;
    *(_QWORD *)v7 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_vftable_;
    *((_QWORD *)v7 + 1) = CAppBarTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v7 + 2) = CAppBarTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v7 + 3) = CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v7 + 4) = CAppBarTask::`vftable'{for `ITestRunnableTask'};
    *(_OWORD *)(v7 + 72) = *a4;
    *((_QWORD *)v7 + 12) = dwPriority->sizePixels;
    *((_QWORD *)v7 + 13) = dwPriority[1].__this;
    this = dwPriority->__this;
    dwPriority->__this = 0LL;
    dwPriority[1].__this = 0LL;
    dwPriority->sizePixels = 0LL;
    v8[11] = this;
  }
  else
  {
    v8 = 0LL;
  }
  v10 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(param + 16) + 24LL))(
            *(_QWORD *)(param + 16),
            v8,
            param,
            param,
            0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  return v10;
}
