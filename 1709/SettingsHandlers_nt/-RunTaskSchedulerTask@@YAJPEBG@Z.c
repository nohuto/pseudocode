/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801DE4EC
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801DE5A8 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ConnectToTaskScheduler @ 0x1801DE708 (ConnectToTaskScheduler.c)
 *     GetTaskSchedulerTask @ 0x1801DE7E8 (GetTaskSchedulerTask.c)
 */

__int64 __fastcall RunTaskSchedulerTask(const unsigned __int16 *a1)
{
  int TaskSchedulerTask; // ebx
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h]
  const unsigned __int16 *v7; // [rsp+50h] [rbp+10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF

  v7 = a1;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  TaskSchedulerTask = ConnectToTaskScheduler(&v8);
  if ( TaskSchedulerTask >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    TaskSchedulerTask = GetTaskSchedulerTask(v8, v2, &v7);
    if ( TaskSchedulerTask >= 0 )
    {
      v9 = 0LL;
      v3 = (__int64)v7;
      v5 = xmmword_1803345F8;
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      TaskSchedulerTask = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 96LL))(
                            v3,
                            &v5,
                            &v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)TaskSchedulerTask;
}
