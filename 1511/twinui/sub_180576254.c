/*
 * XREFs of sub_180576254 @ 0x180576254
 * Callers:
 *     sub_1804BDD88 @ 0x1804BDD88 (sub_1804BDD88.c)
 *     sub_1805763C4 @ 0x1805763C4 (sub_1805763C4.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1805760EC @ 0x1805760EC (sub_1805760EC.c)
 *     sub_180576154 @ 0x180576154 (sub_180576154.c)
 *     sub_1805761E8 @ 0x1805761E8 (sub_1805761E8.c)
 *     sub_1805765C0 @ 0x1805765C0 (sub_1805765C0.c)
 */

__int64 __fastcall sub_180576254(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  void *ppv; // [rsp+40h] [rbp+20h] BYREF

  memset((void *)a2, 0, 0x58uLL);
  ppv = 0LL;
  v4 = PSCreateMemoryPropertyStore(&stru_18061FE80, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_1805765C0(&ppv, a1);
    if ( v4 >= 0 )
    {
      v4 = sub_1805760EC(&ppv, (__int64)L"appId", (_QWORD *)(a2 + 32));
      if ( v4 >= 0 )
      {
        v4 = sub_1805760EC(&ppv, (__int64)L"acId", (_QWORD *)(a2 + 48));
        if ( v4 >= 0 )
        {
          v4 = sub_1805760EC(&ppv, (__int64)L"packageId", (_QWORD *)(a2 + 40));
          if ( v4 >= 0 )
          {
            sub_1805760EC(&ppv, (__int64)L"Title", (_QWORD *)a2);
            sub_1805760EC(&ppv, (__int64)L"Application", (_QWORD *)(a2 + 8));
            sub_1805760EC(&ppv, (__int64)L"IconReference", (_QWORD *)(a2 + 16));
            sub_1805760EC(&ppv, (__int64)L"targetId", (_QWORD *)(a2 + 24));
            sub_1805761E8(&ppv, v5, (LONG *)(a2 + 80));
            sub_180576154((__int64 *)&ppv, (__int64)L"dataPackageFormats", (PWSTR **)(a2 + 64), (ULONG *)(a2 + 56));
            sub_180576154((__int64 *)&ppv, (__int64)L"fileExtensions", (PWSTR **)(a2 + 72), (ULONG *)(a2 + 60));
          }
        }
      }
    }
  }
  sub_1801F49F0(&ppv);
  return (unsigned int)v4;
}
