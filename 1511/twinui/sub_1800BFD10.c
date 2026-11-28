/*
 * XREFs of sub_1800BFD10 @ 0x1800BFD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BFD10(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800CA7D0(a1 + 112);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         a1 + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 80LL;
  }
  else
  {
    sub_1800FCF00(a1 + 120);
    v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F6B28,
           &stru_1805F6B28,
           a1 + 120);
    v5 = v4;
    if ( v4 < 0 )
    {
      v8 = 81LL;
    }
    else
    {
      if ( a1 == 32 )
        v6 = 0LL;
      else
        v6 = a1 + 64;
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 120) + 88LL))(
             *(_QWORD *)(a1 + 120),
             v6,
             a1 + 128);
      v5 = v4;
      if ( v4 >= 0 )
        return 0LL;
      v8 = 82LL;
    }
  }
  sub_1800E45D0(retaddr, v8, "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp", (unsigned int)v4);
  return v5;
}
