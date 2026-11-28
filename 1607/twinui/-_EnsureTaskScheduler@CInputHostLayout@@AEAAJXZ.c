/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1803D99AC
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1803DA3D8 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800D50A0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1802B9690 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v5; // eax
  shell::TaskScheduler *v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  shell::TaskScheduler *Ptr; // rcx
  shell::TaskScheduler *v9; // r14
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  shell::TaskScheduler *v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this[21].Ptr )
  {
    v12 = 0LL;
    v5 = shell::TaskScheduler::CreateInstance(&CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION, a2, a3, &v12);
    v6 = v12;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v12 + 2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v3 = (**v7)(v7, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v11);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(this + 20);
          if ( !this[21].Ptr )
          {
            Ptr = (shell::TaskScheduler *)this[21].Ptr;
            v9 = v6;
            v6 = 0LL;
            this[21].Ptr = 0LL;
            if ( Ptr )
              shell::TaskScheduler::`scalar deleting destructor'(Ptr);
            this[21].Ptr = v9;
          }
          ReleaseSRWLockExclusive(this + 20);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    if ( v6 )
      shell::TaskScheduler::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v3;
}
