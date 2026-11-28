/*
 * XREFs of sub_18011FF84 @ 0x18011FF84
 * Callers:
 *     sub_180004E58 @ 0x180004E58 (sub_180004E58.c)
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_18001F5A4 @ 0x18001F5A4 (sub_18001F5A4.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_180111174 @ 0x180111174 (sub_180111174.c)
 *     sub_18011FC18 @ 0x18011FC18 (sub_18011FC18.c)
 *     sub_18011FDB4 @ 0x18011FDB4 (sub_18011FDB4.c)
 *     sub_180250490 @ 0x180250490 (sub_180250490.c)
 *     sub_1802E09B0 @ 0x1802E09B0 (sub_1802E09B0.c)
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_18033CF34 @ 0x18033CF34 (sub_18033CF34.c)
 *     sub_18033CFC8 @ 0x18033CFC8 (sub_18033CFC8.c)
 *     sub_18033DD00 @ 0x18033DD00 (sub_18033DD00.c)
 *     sub_180383314 @ 0x180383314 (sub_180383314.c)
 *     sub_180393810 @ 0x180393810 (sub_180393810.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 *     sub_1805180A0 @ 0x1805180A0 (sub_1805180A0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180525B60 @ 0x180525B60 (sub_180525B60.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 *     sub_18052E760 @ 0x18052E760 (sub_18052E760.c)
 *     sub_180572534 @ 0x180572534 (sub_180572534.c)
 *     sub_1805725C8 @ 0x1805725C8 (sub_1805725C8.c)
 *     sub_180574FE4 @ 0x180574FE4 (sub_180574FE4.c)
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 *     sub_18057595C @ 0x18057595C (sub_18057595C.c)
 *     sub_1805ABC4C @ 0x1805ABC4C (sub_1805ABC4C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18011FF84(IMalloc *a1, __int64 a2, void *a3, SIZE_T a4, _QWORD *a5)
{
  unsigned __int64 v5; // rsi
  LPVOID v8; // rax
  _QWORD *v9; // r14
  LPVOID v10; // rbp
  unsigned __int64 v11; // rbp
  LPMALLOC ppMalloc; // [rsp+40h] [rbp+8h] BYREF

  ppMalloc = a1;
  v5 = 0LL;
  if ( a3 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->GetSize)(ppMalloc, a3);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    }
    if ( a4 < v5 )
      v5 = a4;
  }
  v8 = CoTaskMemRealloc(a3, a4);
  v9 = a5;
  v10 = v8;
  *a5 = v8;
  if ( !v8 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(LPMALLOC, LPVOID))ppMalloc->GetSize)(ppMalloc, v10);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v11 > v5 )
      memset((void *)(v5 + *v9), 0, v11 - v5);
  }
  return 0LL;
}
