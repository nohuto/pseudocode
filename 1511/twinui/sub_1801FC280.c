/*
 * XREFs of sub_1801FC280 @ 0x1801FC280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6470 @ 0x1801F6470 (sub_1801F6470.c)
 *     sub_1801FCC74 @ 0x1801FCC74 (sub_1801FCC74.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_180420360 @ 0x180420360 (sub_180420360.c)
 *     sub_1804203A8 @ 0x1804203A8 (sub_1804203A8.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

__int64 __fastcall sub_1801FC280(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // edx
  _QWORD *v4; // r14
  signed __int32 v5; // ecx
  unsigned int v6; // eax
  unsigned int v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF

  v1 = 0;
  sub_1803CE3A8(a1, 1LL);
  v4 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) && v3 + _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), v3) == v3 )
  {
    v10 = a1;
    sub_180007414(&v10);
    v9 = 0LL;
    sub_180466ED0(a1);
    if ( (int)sub_1801F6470(&v10, &v9) >= 0 )
    {
      v5 = *(_DWORD *)(a1 + 40);
      v8 = -2;
      _InterlockedCompareExchange((volatile signed __int32 *)&v8, v5, -2);
      sub_1804203A8(a1);
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v4 + 24LL))(*v4, v9, v8);
      v1 = sub_1801FCC74(v6, *v4, *(_QWORD *)(a1 + 24));
      sub_180008184((__int64 *)(a1 + 16));
      sub_180420360();
    }
    sub_180008184(&v9);
    sub_180008184(&v10);
  }
  return v1;
}
