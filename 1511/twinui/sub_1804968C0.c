/*
 * XREFs of sub_1804968C0 @ 0x1804968C0
 * Callers:
 *     sub_1804988A0 @ 0x1804988A0 (sub_1804988A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_180497DB4 @ 0x180497DB4 (sub_180497DB4.c)
 *     sub_18059C204 @ 0x18059C204 (sub_18059C204.c)
 *     sub_18059C4A8 @ 0x18059C4A8 (sub_18059C4A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804968C0(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _BYTE v8[80]; // [rsp+30h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a1 + 64;
  sub_1803C8B54(a1 + 64, (__int64)v8);
  v3 = sub_180497DB4(*(_QWORD *)(a1 + 32));
  if ( v3 < 0 )
    sub_180145174((int)retaddr, 617, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
  if ( !*(_BYTE *)(a1 + 384) )
  {
    v4 = sub_18059C4A8(a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 626;
      goto LABEL_8;
    }
LABEL_9:
    sub_18010D850(v2, 0);
    v5 = 0;
    goto LABEL_10;
  }
  v4 = sub_18059C204(a1, a1 + 32);
  v5 = v4;
  if ( v4 >= 0 )
    goto LABEL_9;
  v6 = 622;
LABEL_8:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_10:
  sub_1800E85E0((__int64)v8);
  return v5;
}
