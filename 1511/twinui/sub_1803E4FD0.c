/*
 * XREFs of sub_1803E4FD0 @ 0x1803E4FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E4D48 @ 0x1803E4D48 (sub_1803E4D48.c)
 */

__int64 __fastcall sub_1803E4FD0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int v6; // ebx
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  __int64 v11[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v11[0] = *(_QWORD *)(a1 + 24);
  v2 = v11[0];
  sub_180007414(v11);
  v14 = 0LL;
  sub_180008184(&v14);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v2 + 72LL))(
         v2,
         a2,
         &stru_1805F6A78,
         &stru_1805F6A88,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v15 = v14;
    sub_180007414(&v15);
    sub_1800CA7D0(&v13);
    v6 = sub_1803E4D48(&v13, &v15);
    sub_180008184(&v15);
    if ( v6 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             v13,
             1LL);
      v6 = v9;
      if ( v9 >= 0 )
      {
LABEL_8:
        sub_1800CA7D0(&v13);
        goto LABEL_9;
      }
      v7 = v9;
      v8 = 73;
    }
    else
    {
      v7 = v6;
      v8 = 70;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp", v7);
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 46, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp", v5);
LABEL_9:
  sub_180008184(&v14);
  sub_1800CA7D0(v11);
  return (unsigned int)v6;
}
