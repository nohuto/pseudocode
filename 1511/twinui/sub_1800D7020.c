/*
 * XREFs of sub_1800D7020 @ 0x1800D7020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D77D0 @ 0x1800D77D0 (sub_1800D77D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D7020(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r15
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(_QWORD, __int64); // rsi
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)(a1 + 144);
  sub_1800CE624((__int64 *)(a1 + 144));
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_1805F5268,
         &xmmword_1805F5268,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 91LL;
LABEL_12:
    v12 = (unsigned int)v5;
    goto LABEL_14;
  }
  sub_1800CA7D0((__int64 *)(a1 + 152));
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         a1 + 152);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 92LL;
    goto LABEL_12;
  }
  if ( a1 == 16 )
    v7 = 0LL;
  else
    v7 = a1 + 72;
  v8 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 56LL);
  if ( v8 == sub_1800D77D0 )
    v9 = sub_1800D77D0(*v2, v7);
  else
    v9 = v8(*v2, v7);
  v6 = v9;
  if ( v9 >= 0 )
    return 0LL;
  v12 = (unsigned int)v9;
  v11 = 93LL;
LABEL_14:
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", v12);
  return v6;
}
