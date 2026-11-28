/*
 * XREFs of sub_18001EE00 @ 0x18001EE00
 * Callers:
 *     sub_18001EBE8 @ 0x18001EBE8 (sub_18001EBE8.c)
 * Callees:
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 *     sub_1800216C4 @ 0x1800216C4 (sub_1800216C4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18001EE00(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 456) == 1 )
  {
    v6 = -2147019873;
    sub_1800E45D0(retaddr, 415LL, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", 2147947423LL);
    return v6;
  }
  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v5 = sub_1800216C4(*(IUnknown **)(a1 + 376), &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 418LL;
LABEL_10:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", (unsigned int)v5);
    goto LABEL_5;
  }
  v5 = sub_18001F34C(a1 + 16, a3, ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 421LL;
    goto LABEL_10;
  }
  v6 = 0;
LABEL_5:
  sub_1800CA7D0(&ppvOut);
  return v6;
}
