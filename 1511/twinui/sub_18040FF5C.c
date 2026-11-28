/*
 * XREFs of sub_18040FF5C @ 0x18040FF5C
 * Callers:
 *     sub_18041EEB0 @ 0x18041EEB0 (sub_18041EEB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CDCF0 @ 0x1803CDCF0 (sub_1803CDCF0.c)
 *     sub_180409D6C @ 0x180409D6C (sub_180409D6C.c)
 *     sub_18041A374 @ 0x18041A374 (sub_18041A374.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040FF5C(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v4 = CreateRandomAccessStreamOnFile(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL), 0LL, &xmmword_18061F6D0, &v8, -2LL);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = v8;
    if ( *(_QWORD *)(v5 + 72) != v8 )
    {
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = *(_QWORD *)(v5 + 72);
      *(_QWORD *)(v5 + 72) = v6;
      sub_180008184(&v9);
    }
    sub_180409D6C((__int64)a2, a1 + 16);
    v4 = sub_1803CDCF0(a2, v4);
    if ( v4 < 0 )
      sub_18041A374(v8);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
