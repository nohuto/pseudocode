/*
 * XREFs of ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D4E6C
 * Callers:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x1800ED4B4 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(
        Microsoft::Diagnostics::CAsimovUploader *this,
        void *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  void *v5; // rbx
  wil::details *v6; // rdi
  void *v7; // rsi
  void *v8; // rdx

  if ( !*((_BYTE *)this + 83) )
  {
    v3 = *((_QWORD *)this + 1026);
    v4 = *((_QWORD *)this + 1027);
    while ( v3 != v4 )
    {
      wil::details::SetEvent(*(wil::details **)(v3 + 144), a2);
      v3 += 1184LL;
    }
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 12) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*((wil::details **)this + 11), a2);
    WaitForSingleObject(*((HANDLE *)this + 12), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 12,
      0LL);
  }
  v5 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v5 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      v5);
  v6 = (wil::details *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v6 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      0LL);
  v7 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v7 )
  {
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      v7);
    wil::details::CloseHandle((wil::details *)v7, v8);
  }
  if ( v6 )
    wil::details::CloseHandle(v6, a2);
  if ( v5 )
    wil::details::CloseHandle((wil::details *)v5, a2);
}
