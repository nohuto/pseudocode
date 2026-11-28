/*
 * XREFs of sub_18008FC80 @ 0x18008FC80
 * Callers:
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 * Callees:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180088340 @ 0x180088340 (sub_180088340.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F8DB8 @ 0x1803F8DB8 (sub_1803F8DB8.c)
 */

__int64 __fastcall sub_18008FC80(_QWORD *a1, volatile signed __int32 *a2, char a3)
{
  __int64 v3; // rbx
  int v7; // esi
  __int64 (__fastcall *(__fastcall *v8)(__int64, __int64))(__int64, __int64); // rdi
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v17; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v17 = 0LL;
  if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))v3 == sub_180096730 )
  {
    v17 = 0LL;
    if ( (unsigned int)sub_180095C50(&unk_1805EE468, &iid) )
    {
      v17 = a2;
      (*(void (__fastcall **)(volatile signed __int32 *))(v3 + 8))(a2);
      v7 = 0;
    }
    else
    {
      v7 = sub_18011F550(a2 + 50, &unk_1805EE468, &v17);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, void *, volatile signed __int32 **))v3)(
           a2,
           &unk_1805EE468,
           &v17);
  }
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 259LL;
LABEL_20:
    sub_180145174(retaddr, v14, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v13);
    goto LABEL_9;
  }
  v8 = *(__int64 (__fastcall *(__fastcall **)(__int64, __int64))(__int64, __int64))(*(_QWORD *)v17 + 40LL);
  if ( v8 == sub_180088340 )
    sub_180088340((__int64)v17, 0LL);
  else
    v8((__int64)v17, 0LL);
  if ( a1[102] )
  {
    v15 = sub_1803F8DB8(a1 + 95, &v17);
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 266LL;
      goto LABEL_20;
    }
  }
LABEL_9:
  v9 = sub_18006B590(a1, a2, a3);
  v10 = v9;
  if ( v9 < 0 )
    sub_1800E45D0(retaddr, 269LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v9);
  v11 = (__int64)v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
