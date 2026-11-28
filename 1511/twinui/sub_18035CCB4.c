/*
 * XREFs of sub_18035CCB4 @ 0x18035CCB4
 * Callers:
 *     sub_180356B04 @ 0x180356B04 (sub_180356B04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180276688 @ 0x180276688 (sub_180276688.c)
 *     sub_180356368 @ 0x180356368 (sub_180356368.c)
 *     sub_1803564FC @ 0x1803564FC (sub_1803564FC.c)
 *     sub_180356F08 @ 0x180356F08 (sub_180356F08.c)
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 */

__int64 __fastcall sub_18035CCB4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v8; // rbx
  int v9; // esi
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-8h] BYREF

  v13 = 0LL;
  sub_180008184((__int64 *)&v13);
  v8 = 0LL;
  v13 = 0LL;
  sub_1803564FC(&v14);
  if ( v14 )
  {
    v9 = sub_18035C82C(v14, a2, a3, a4);
    if ( v9 >= 0 )
    {
      v8 = v14;
      v14 = 0LL;
      v13 = v8;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  sub_180008184((__int64 *)&v14);
  if ( v9 >= 0 )
  {
    v11 = *(_DWORD *)(v8 + 20);
    if ( (v11 == -1 || v11 != *(_DWORD *)a1) && (*(_BYTE *)(v8 + 17) || !sub_180356F08() || *(_BYTE *)(v8 + 16)) )
    {
      sub_180356368((_QWORD *)(a1 + 8), v10, (__int64)&v13, &v14);
      v9 = sub_180276688((_QWORD *)(a1 + 8), &v13, v14);
    }
  }
  sub_180008184((__int64 *)&v13);
  return (unsigned int)v9;
}
