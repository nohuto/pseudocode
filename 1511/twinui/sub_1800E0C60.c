/*
 * XREFs of sub_1800E0C60 @ 0x1800E0C60
 * Callers:
 *     sub_180023278 @ 0x180023278 (sub_180023278.c)
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 * Callees:
 *     sub_1800231C0 @ 0x1800231C0 (sub_1800231C0.c)
 *     sub_1800DA2D0 @ 0x1800DA2D0 (sub_1800DA2D0.c)
 *     sub_1800E2F40 @ 0x1800E2F40 (sub_1800E2F40.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E0C60(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 (__fastcall *v4)(__int64, _QWORD, void *, __int64 *, __int64); // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64, __int64); // rbx
  int v8; // eax
  __int64 v9; // rsi
  __int64 v11; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)sub_1800E2F40 )
    v5 = sub_1800E2F40(v3, *(_QWORD *)(a1 + 24), &unk_1805F5E48, &v13, -2LL);
  else
    v5 = v4(v3, *(_QWORD *)(a1 + 24), &unk_1805F5E48, &v13, -2LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 21LL;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL);
    if ( v7 == sub_1800DA2D0 )
    {
      v8 = sub_1800DA2D0(a2, v13);
    }
    else if ( (char *)v7 == (char *)sub_1800231C0 )
    {
      v8 = sub_1800231C0(a2);
    }
    else
    {
      v8 = v7(a2, v13);
    }
    v6 = v8;
    if ( v8 >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v11 = 24LL;
  }
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp", v6);
LABEL_9:
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}
