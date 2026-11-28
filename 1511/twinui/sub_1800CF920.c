/*
 * XREFs of sub_1800CF920 @ 0x1800CF920
 * Callers:
 *     sub_1800F2C08 @ 0x1800F2C08 (sub_1800F2C08.c)
 * Callees:
 *     sub_1800D1E44 @ 0x1800D1E44 (sub_1800D1E44.c)
 *     sub_1800D23A0 @ 0x1800D23A0 (sub_1800D23A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CF920(__int64 a1, __int64 a2, ULONG a3, _QWORD *a4)
{
  void *v6; // rax
  char *CallbackContext; // rdi
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // esi
  NTSTATUS v11; // esi
  __int64 v13; // rdx
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  char *v15; // [rsp+48h] [rbp-20h] BYREF
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-18h] BYREF
  char v17; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferSize; // [rsp+80h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
    CallbackContext = (char *)sub_1800D1E44(v6, a2);
  else
    CallbackContext = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))CallbackContext;
  if ( CallbackContext )
  {
    v9 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferSize = 0;
      v11 = NtQueryWnfStateData(&stru_18061FDB0, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -805306333 )
      {
        v13 = 2704LL;
        goto LABEL_17;
      }
      v9 = ChangeStamp;
    }
    SubscriptionHandle = 0LL;
    v15 = CallbackContext + 8;
    v17 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            (WNF_STATE_NAME)0xD83063EA3BC5835LL,
            v9,
            (PWNF_USER_CALLBACK)sub_180020530,
            CallbackContext,
            0LL,
            0,
            0);
    sub_1800D23A0(&v15);
    v11 = v10 | 0x10000000;
    if ( v11 >= 0 )
    {
      v8 = 0LL;
      *a4 = CallbackContext;
      v11 = 0;
      goto LABEL_7;
    }
    v13 = 2713LL;
  }
  else
  {
    v11 = -2147024882;
    v13 = 2697LL;
  }
LABEL_17:
  sub_1800E45D0(retaddr, v13, "internal\\sdk\\inc\\wil\\resource.h", (unsigned int)v11);
LABEL_7:
  if ( v8 )
    (**v8)(v8, 1LL);
  return (unsigned int)v11;
}
