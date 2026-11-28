/*
 * XREFs of sub_1800B1380 @ 0x1800B1380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B1380(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r14
  NTSTATUS v7; // ebx
  __int64 v8; // r15
  __int64 v10; // rdx
  __int64 v11; // r9
  void *retaddr; // [rsp+68h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  sub_1800CE624(a1 + 120);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_180611B90,
         &xmmword_180611B90,
         a1 + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 14LL;
  }
  else
  {
    sub_1800FCF00(a1 + 104);
    v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F6B28,
           &stru_1805F6B28,
           a1 + 104);
    v5 = v4;
    if ( v4 < 0 )
    {
      v10 = 15LL;
    }
    else
    {
      v6 = a1 - 32;
      v7 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0xF850339A3BC0875LL, sub_180145C30, (PVOID)(a1 - 32), 0LL);
      if ( v7 >= 0 )
        v7 = RtlSubscribeWnfStateChangeNotification(
               (PVOID *)(v6 + 208),
               (WNF_STATE_NAME)0xF850339A3BC0875LL,
               ChangeStamp,
               sub_180145C30,
               (PVOID)(a1 - 32),
               0LL,
               0,
               1u);
      v5 = v7 | 0x10000000;
      if ( v5 < 0 )
      {
        v11 = (unsigned int)v5;
        v10 = 16LL;
        goto LABEL_19;
      }
      if ( a1 == 32 )
        v8 = 0LL;
      else
        v8 = a1 + 80;
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 104) + 88LL))(
             *(_QWORD *)(a1 + 104),
             v8,
             a1 + 184);
      v5 = v4;
      if ( v4 < 0 )
      {
        v10 = 17LL;
      }
      else
      {
        sub_1800CA7D0(a1 + 112);
        v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
               a2,
               &guidService,
               &riid,
               a1 + 112);
        v5 = v4;
        if ( v4 < 0 )
        {
          v10 = 20LL;
        }
        else
        {
          if ( a1 != 32 )
            v6 = a1 + 88;
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 112) + 24LL))(
                 *(_QWORD *)(a1 + 112),
                 v6,
                 a1 + 188);
          v5 = v4;
          if ( v4 >= 0 )
            return 0LL;
          v10 = 21LL;
        }
      }
    }
  }
  v11 = (unsigned int)v4;
LABEL_19:
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v11);
  return (unsigned int)v5;
}
