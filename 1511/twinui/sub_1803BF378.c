/*
 * XREFs of sub_1803BF378 @ 0x1803BF378
 * Callers:
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1803BA674 @ 0x1803BA674 (sub_1803BA674.c)
 *     sub_1803BAB88 @ 0x1803BAB88 (sub_1803BAB88.c)
 */

__int64 __fastcall sub_1803BF378(__int64 a1)
{
  int v1; // ebx
  __int64 *v3; // r12
  __int64 v4; // rdi
  __int64 v5; // rdi
  char *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 744) )
  {
    if ( *(_QWORD *)(a1 + 448) )
    {
      v3 = (__int64 *)(a1 + 752);
      if ( *(_QWORD *)(a1 + 752) )
      {
        if ( !*(_DWORD *)(a1 + 892) )
          goto LABEL_10;
        v12 = 0LL;
        v1 = sub_1803BA674((_QWORD *)(a1 + 752), &v12);
        if ( v1 >= 0 )
        {
          v11 = 0LL;
          v4 = v12;
          sub_180008184(&v11);
          v1 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &unk_1806B7558, &v11);
          if ( v1 >= 0 )
            v1 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, *(unsigned int *)(a1 + 892));
          sub_180008184(&v11);
        }
        sub_180008184(&v12);
        if ( v1 >= 0 )
        {
LABEL_10:
          v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 744) + 96LL))(
                 *(_QWORD *)(a1 + 744),
                 a1 + 416,
                 a1 + 864);
          if ( v1 >= 0 )
          {
            v5 = *(_QWORD *)(a1 + 704);
            if ( v5 )
            {
              v9 = *v3;
              if ( *(_QWORD *)(v5 + 16) != *v3 )
              {
                v11 = *v3;
                sub_180007414(&v11);
                v11 = *(_QWORD *)(v5 + 16);
                *(_QWORD *)(v5 + 16) = v9;
                sub_180008184(&v11);
              }
            }
            else
            {
              v12 = *v3;
              v6 = (char *)sub_1803BAB88(&v11, &v12);
              sub_1802FB70C((__int64 *)(a1 + 704), v6);
              v7 = v11;
              if ( v11 )
              {
                v11 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              v8 = *(_QWORD *)(a1 + 704);
              if ( v8 )
                return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 448) + 176LL))(
                                       *(_QWORD *)(a1 + 448),
                                       v8);
              else
                return (unsigned int)-2147024882;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v1;
}
