/*
 * XREFs of sub_1803C7084 @ 0x1803C7084
 * Callers:
 *     sub_1803C72F0 @ 0x1803C72F0 (sub_1803C72F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C7280 @ 0x1803C7280 (sub_1803C7280.c)
 */

char __fastcall sub_1803C7084(__int64 a1, volatile signed __int32 *a2, char a3)
{
  char v6; // si
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+70h] [rbp+18h] BYREF
  int v14; // [rsp+78h] [rbp+20h] BYREF

  if ( (a3 & 0x20) == 0 )
    return 0;
  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v13);
  if ( v7 >= 0 )
  {
    if ( v13 || !(unsigned int)sub_1800C113C(*(volatile signed __int32 **)(a1 + 40), a2) )
      return v6;
    v8 = *(_QWORD *)(a1 + 48);
    v11[0] = 0LL;
    sub_180008184(v11);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
           v8,
           0LL,
           &stru_1805F6A78,
           &stru_1805F6A88,
           v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11[0] + 48LL))(v11[0], &v14);
      if ( v9 >= 0 )
      {
        if ( !v14 )
          goto LABEL_15;
        v9 = sub_1803C7280(a1, v11[0]);
        if ( v9 >= 0 )
          goto LABEL_15;
        v10 = 318;
      }
      else
      {
        v10 = 316;
      }
    }
    else
    {
      v10 = 313;
    }
    sub_180145174((int)retaddr, v10, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v9);
LABEL_15:
    v6 = 1;
    sub_180008184(v11);
    return v6;
  }
  sub_180145174((int)retaddr, 305, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v7);
  return v6;
}
