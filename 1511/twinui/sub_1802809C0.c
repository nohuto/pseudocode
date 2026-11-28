/*
 * XREFs of sub_1802809C0 @ 0x1802809C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802809C0(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  *(_BYTE *)(a1 + 128) = 0;
  v3 = sub_1800B28F0((_QWORD ***)(a1 - 16), &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 120LL))(v8, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 771;
  }
  else
  {
    v5 = 770;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", v3);
LABEL_7:
  sub_180008184(&v8);
  return v4;
}
