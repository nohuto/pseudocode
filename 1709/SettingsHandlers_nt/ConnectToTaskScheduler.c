/*
 * XREFs of ConnectToTaskScheduler @ 0x1801DE708
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801DE4EC (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x180016737 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConnectToTaskScheduler(_QWORD *a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rax
  __int64 (__fastcall *v4)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *); // rax
  LPVOID v5; // rax
  __int128 v7; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+40h] [rbp-19h]
  __int128 v9; // [rsp+50h] [rbp-9h] BYREF
  __int64 v10; // [rsp+60h] [rbp+7h]
  __int128 v11; // [rsp+70h] [rbp+17h] BYREF
  __int64 v12; // [rsp+80h] [rbp+27h]
  __int128 v13; // [rsp+90h] [rbp+37h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+47h]
  LPVOID ppv; // [rsp+C0h] [rbp+67h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance_0(
         &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
         0LL,
         1u,
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &ppv);
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    v3 = *(_QWORD *)ppv;
    v7 = xmmword_1803345F8;
    v9 = xmmword_1803345F8;
    v4 = *(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v3 + 80);
    v10 = 0LL;
    v11 = xmmword_1803345F8;
    v12 = 0LL;
    v13 = xmmword_1803345F8;
    v14 = 0LL;
    v2 = v4(ppv, &v13, &v11, &v9, &v7);
    if ( v2 >= 0 )
    {
      v5 = ppv;
      ppv = 0LL;
      *a1 = v5;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
