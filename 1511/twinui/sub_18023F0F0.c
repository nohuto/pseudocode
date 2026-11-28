/*
 * XREFs of sub_18023F0F0 @ 0x18023F0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18023F5C0 @ 0x18023F5C0 (sub_18023F5C0.c)
 */

__int64 __fastcall sub_18023F0F0(__int64 a1, wchar_t **a2)
{
  int v4; // edi
  double v5; // xmm0_8
  wchar_t *v6; // rax
  wchar_t *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v11; // [rsp+60h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(v11) = 0;
  v4 = sub_18023F5C0(a1 + 16, &v11, 0LL);
  if ( v4 >= 0 && (_DWORD)v11 )
  {
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 408), &v11);
    v5 = *(double *)(a1 + 432);
    if ( v5 > 0.0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v4 = sub_1800C5F00(&v8, L"lat=%f,long=%f,rad=%f", *(_QWORD *)(a1 + 424), *(_QWORD *)(a1 + 416), v5 / 1000.0);
      if ( v4 >= 0 )
      {
        v6 = v8;
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
        *a2 = v6;
      }
      sub_1800C57DC((__int64)&v8);
    }
    sub_180141DD8(&v11);
  }
  return (unsigned int)v4;
}
