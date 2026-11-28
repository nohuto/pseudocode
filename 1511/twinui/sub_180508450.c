/*
 * XREFs of sub_180508450 @ 0x180508450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801263AC @ 0x1801263AC (sub_1801263AC.c)
 *     sub_180393810 @ 0x180393810 (sub_180393810.c)
 *     sub_1805082D0 @ 0x1805082D0 (sub_1805082D0.c)
 *     sub_1805085A4 @ 0x1805085A4 (sub_1805085A4.c)
 */

__int64 __fastcall sub_180508450(__int64 a1, __int64 a2, __int128 *a3, __int128 *a4)
{
  ULONGLONG TickCount64; // rax
  IMalloc_vtbl *v9; // r8
  __int64 v10; // rdx
  ULONGLONG v11; // r15
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  __int128 v19; // [rsp+28h] [rbp-28h]
  __int128 v20; // [rsp+38h] [rbp-18h]
  ULONGLONG v21; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  volatile signed __int32 *v23; // [rsp+80h] [rbp+30h] BYREF
  volatile signed __int32 *v24; // [rsp+88h] [rbp+38h] BYREF

  v18 = a2;
  sub_180007414(&v18);
  v19 = *a3;
  v20 = *a4;
  TickCount64 = GetTickCount64();
  v10 = *(_QWORD *)(a1 + 24);
  v11 = TickCount64;
  v21 = TickCount64;
  if ( v10 == *(_QWORD *)(a1 + 40) && (v12 = sub_180393810(a1 + 16, v10 + 1, v9), v12 < 0) )
  {
    sub_1800E45D0((int)retaddr, 46, (int)"shell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp", v12);
  }
  else
  {
    ++*(_QWORD *)(a1 + 24);
    v13 = 48LL * *(_QWORD *)(a1 + 24);
    v14 = v13 + *(_QWORD *)(a1 + 16) - 48LL;
    if ( v14 )
    {
      *(_QWORD *)v14 = a2;
      sub_180007414((_QWORD *)v14);
      v15 = v19;
      *(_QWORD *)(v14 + 40) = v11;
      v16 = v20;
      *(_OWORD *)(v14 + 8) = v15;
      *(_OWORD *)(v14 + 24) = v16;
    }
    v24 = (volatile signed __int32 *)a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
    v23 = (volatile signed __int32 *)a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
    sub_1805082D0(v13, v10, (__int64)v9, (__int64 *)&v23);
    sub_1801263AC(&v23);
    v12 = 0;
    if ( (int)sub_1805085A4(a1, a2) >= 3 )
      v12 = -2147483635;
    sub_1801263AC(&v24);
  }
  sub_180008184(&v18);
  return (unsigned int)v12;
}
