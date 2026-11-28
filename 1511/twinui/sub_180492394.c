/*
 * XREFs of sub_180492394 @ 0x180492394
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 */

__int64 __fastcall sub_180492394(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  int v9; // eax
  __int64 v10; // r9
  unsigned int v11; // ebx
  int v12; // edx
  LPVOID v13; // rax
  LPVOID v14; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 240);
  v17 = 0LL;
  sub_180008184(&v17);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 104LL))(v4, 1LL, a3, &v17);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 1497;
LABEL_5:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v9);
    goto LABEL_9;
  }
  LOBYTE(v10) = a4;
  v9 = sub_1804927F0(a1, a2, v17, v10);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 1498;
    goto LABEL_5;
  }
  v13 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v13) )
  {
    v14 = sub_1800C9380();
    sub_1800C940C(v14, L"placing projected view on second screen");
  }
  v11 = 0;
LABEL_9:
  sub_180008184(&v17);
  return v11;
}
