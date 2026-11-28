/*
 * XREFs of sub_180089F8C @ 0x180089F8C
 * Callers:
 *     sub_18008A930 @ 0x18008A930 (sub_18008A930.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_18008BF38 @ 0x18008BF38 (sub_18008BF38.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180089F8C(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(_QWORD, _QWORD, void *, __int64 *); // rsi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 536) + 24LL))(*(_QWORD *)(a1 + 536), &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 253LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v4);
  }
  else
  {
    v6 = 0;
    if ( !v15 )
      return 0LL;
    while ( 1 )
    {
      v16 = 0LL;
      v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 536) + 32LL);
      if ( (char *)v7 == (char *)sub_18008BB90 )
        v8 = sub_18008BB90(*(_QWORD *)(a1 + 536), v6, &unk_1805EE468, &v16);
      else
        v8 = v7(*(_QWORD *)(a1 + 536), v6, &unk_1805EE468, &v16);
      v5 = v8;
      if ( v8 < 0 )
      {
        v12 = (unsigned int)v8;
        v13 = 258LL;
        goto LABEL_13;
      }
      v9 = sub_18008BF38(a2, v16);
      v5 = v9;
      if ( v9 < 0 )
        break;
      v10 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( ++v6 >= v15 )
        return 0LL;
    }
    v12 = (unsigned int)v9;
    v13 = 259LL;
LABEL_13:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v12);
    sub_180008184(&v16);
  }
  return v5;
}
