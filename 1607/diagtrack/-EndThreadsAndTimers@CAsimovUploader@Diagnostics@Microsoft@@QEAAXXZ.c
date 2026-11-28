/*
 * XREFs of ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086A10
 * Callers:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044DC0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x18009CDF8 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(
        Microsoft::Diagnostics::CAsimovUploader *this,
        void *a2)
{
  void *v3; // rbx
  wil::details *v4; // rdi
  void *v5; // rsi
  void *v6; // rdx

  if ( !*((_BYTE *)this + 48) )
    wil::details::SetEvent(*((wil::details **)this + 46), a2);
  if ( (unsigned __int64)(*((_QWORD *)this + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*((wil::details **)this + 7), a2);
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 8,
      0LL);
  }
  v3 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v3 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(xmmword_1801CF040, v3);
  v4 = (wil::details *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(xmmword_1801CF040, 0LL);
  v5 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v5 )
  {
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(xmmword_1801CF040, v5);
    wil::details::CloseHandle((wil::details *)v5, v6);
  }
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  if ( v3 )
    wil::details::CloseHandle((wil::details *)v3, a2);
}
