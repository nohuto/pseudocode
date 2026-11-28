/*
 * XREFs of sub_1805548D8 @ 0x1805548D8
 * Callers:
 *     sub_180458DB0 @ 0x180458DB0 (sub_180458DB0.c)
 * Callees:
 *     sub_180135968 @ 0x180135968 (sub_180135968.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805548D8(__int64 a1, _QWORD *a2)
{
  HRESULT Instance; // esi
  __int64 (__fastcall **v5)(void *, const IID *, __int64 *); // rdi
  __int64 v6; // rbx
  __int64 (__fastcall ***v8)(void *, const IID *, __int64 *); // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  Instance = SHCoCreateInstance(0LL, &pclsid, 0LL, &stru_18061A928, (void **)&v8);
  if ( Instance >= 0 )
  {
    v5 = *v8;
    v6 = (unsigned int)sub_180135968(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellTaskScheduler",
                         L"MaxWorkerThreadsPerScheduler",
                         5u);
    Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(void *, const IID *, __int64 *), __int64))v5[3])(
                 v8,
                 v6);
    if ( Instance >= 0 )
    {
      Instance = (**v8)(v8, &stru_1805F2700, &v9);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, 1LL, 60000LL);
        Instance = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(void *, const IID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)Instance;
}
