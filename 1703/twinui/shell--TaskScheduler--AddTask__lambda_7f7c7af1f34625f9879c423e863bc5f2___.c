/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x1803E52D0
 * Callers:
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803E63D8 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(
        const AccountsSettingsController::_ScheduleLoadAppAccountSettings::__l2::<lambda_7f7c7af1f34625f9879c423e863bc5f2> *func,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi

  v4 = operator new(0x50uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[5] = 1LL;
    *((_DWORD *)v4 + 12) = 0;
    v4[7] = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *v4 = shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::_vftable_;
    v4[1] = CAppBarTask::`vftable'{for `IServiceProvider'};
    v4[2] = CAppBarTask::`vftable'{for `IQueryContinue'};
    v4[3] = CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
    v4[4] = CAppBarTask::`vftable'{for `ITestRunnableTask'};
    v4[9] = *a2;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = ((__int64 (__fastcall *)(AccountsSettingsController *const, _QWORD *, const AccountsSettingsController::_ScheduleLoadAppAccountSettings::__l2::<lambda_7f7c7af1f34625f9879c423e863bc5f2> *, const AccountsSettingsController::_ScheduleLoadAppAccountSettings::__l2::<lambda_7f7c7af1f34625f9879c423e863bc5f2> *, int))func[2].__this->__vftable[3].~AccountsSettingsController)(
           func[2].__this,
           v5,
           func,
           func,
           0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v6;
}
