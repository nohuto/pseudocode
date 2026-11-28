/*
 * XREFs of sub_1800D20C4 @ 0x1800D20C4
 * Callers:
 *     sub_1800D2084 @ 0x1800D2084 (sub_1800D2084.c)
 * Callees:
 *     sub_1800D22E4 @ 0x1800D22E4 (sub_1800D22E4.c)
 *     sub_1800D23A0 @ 0x1800D23A0 (sub_1800D23A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D20C4(WNF_STATE_NAME *StateName, __int64 a2, ULONG a3, _QWORD *a4)
{
  char *v7; // rax
  char *CallbackContext; // rdi
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  WNF_CHANGE_STAMP v10; // r8d
  WNF_STATE_NAME v11; // rdx
  NTSTATUS v12; // esi
  NTSTATUS v13; // esi
  __int64 v15; // rdx
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+40h] [rbp-38h] BYREF
  char *v17; // [rsp+48h] [rbp-30h] BYREF
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-28h] BYREF
  char v19; // [rsp+58h] [rbp-20h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  ULONG BufferSize; // [rsp+90h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v7 = (char *)operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  CallbackContext = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = 0LL;
    *(_QWORD *)v7 = &off_1805F4640;
    *((_QWORD *)v7 + 14) = 0LL;
    sub_1800D22E4(v7 + 16, a2);
  }
  else
  {
    CallbackContext = 0LL;
  }
  v9 = (void (__fastcall ***)(_QWORD, __int64))CallbackContext;
  if ( CallbackContext )
  {
    v10 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferSize = 0;
      v13 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
      if ( (int)(v13 + 0x80000000) >= 0 && v13 != -805306333 )
      {
        v15 = 2704LL;
        goto LABEL_17;
      }
      v10 = ChangeStamp;
    }
    v11 = *StateName;
    SubscriptionHandle = 0LL;
    v17 = CallbackContext + 8;
    v19 = 1;
    v12 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            v11,
            v10,
            sub_180145EF0,
            CallbackContext,
            0LL,
            0,
            0);
    sub_1800D23A0(&v17);
    v13 = v12 | 0x10000000;
    if ( v13 >= 0 )
    {
      v9 = 0LL;
      *a4 = CallbackContext;
      v13 = 0;
      goto LABEL_7;
    }
    v15 = 2713LL;
  }
  else
  {
    v13 = -2147024882;
    v15 = 2697LL;
  }
LABEL_17:
  sub_1800E45D0(retaddr, v15, "internal\\sdk\\inc\\wil\\Resource.h", (unsigned int)v13);
LABEL_7:
  if ( v9 )
    (**v9)(v9, 1LL);
  return (unsigned int)v13;
}
