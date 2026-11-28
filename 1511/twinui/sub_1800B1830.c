/*
 * XREFs of sub_1800B1830 @ 0x1800B1830
 * Callers:
 *     sub_1800B1720 @ 0x1800B1720 (sub_1800B1720.c)
 * Callees:
 *     sub_1800B1900 @ 0x1800B1900 (sub_1800B1900.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804038EC @ 0x1804038EC (sub_1804038EC.c)
 *     sub_180403AB0 @ 0x180403AB0 (sub_180403AB0.c)
 *     sub_180403C80 @ 0x180403C80 (sub_180403C80.c)
 */

__int64 __fastcall sub_1800B1830(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3;
  v5 = sub_1800B1900(a1 - 104, a2, a3, &v13);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = 82LL;
LABEL_3:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", (unsigned int)v5);
    return v7;
  }
  v5 = sub_180403C80(v6, a2, v13);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = 83LL;
    goto LABEL_3;
  }
  v10 = sub_180403AB0();
  if ( (unsigned __int8)sub_1800C8618(v10) )
  {
    sub_180403AB0();
    sub_1804038EC(v11, a2, v3);
  }
  return 0LL;
}
