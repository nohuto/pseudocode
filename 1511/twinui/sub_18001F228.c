/*
 * XREFs of sub_18001F228 @ 0x18001F228
 * Callers:
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 *     sub_1804E57F8 @ 0x1804E57F8 (sub_1804E57F8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 */

__int64 __fastcall sub_18001F228(__int64 a1)
{
  bool v1; // zf
  int v3; // ebx
  int v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8) == 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  if ( !v1 )
  {
    while ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
    {
      v5 = sub_1804E5DE8(a1, 0LL);
      v3 = v5;
      if ( v5 < 0 )
      {
        sub_1800E45D0(retaddr, 390LL, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v5);
        goto LABEL_4;
      }
      if ( !*(_QWORD *)(a1 + 8) )
        break;
    }
  }
  v3 = 0;
LABEL_4:
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 403LL, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v3);
  return (unsigned int)v3;
}
