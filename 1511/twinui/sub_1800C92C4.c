/*
 * XREFs of sub_1800C92C4 @ 0x1800C92C4
 * Callers:
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_1800C8E20 @ 0x1800C8E20 (sub_1800C8E20.c)
 *     sub_18048E350 @ 0x18048E350 (sub_18048E350.c)
 *     sub_18048E3A0 @ 0x18048E3A0 (sub_18048E3A0.c)
 *     sub_18048E888 @ 0x18048E888 (sub_18048E888.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C8CD0 @ 0x1800C8CD0 (sub_1800C8CD0.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18048C6F8 @ 0x18048C6F8 (sub_18048C6F8.c)
 */

bool __fastcall sub_1800C92C4(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbx
  bool v5; // si
  _DWORD *v6; // rcx
  __int64 v8; // r8
  bool v9; // di
  _RTL_RUN_ONCE *v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+38h] [rbp-8h]
  __int64 fPending; // [rsp+70h] [rbp+30h] BYREF
  LPVOID Context; // [rsp+80h] [rbp+40h] BYREF
  char v14; // [rsp+88h] [rbp+48h] BYREF

  v2 = a1 + 4;
  AcquireSRWLockShared(a1 + 4);
  v5 = 0;
  if ( a1[1].Ptr )
  {
    Context = 0LL;
    fPending = a2;
    sub_180007414(&fPending);
    v9 = (int)sub_18048C6F8(a1, &fPending, v8, &v14) >= 0;
    sub_1800CA7D0(&fPending);
    sub_1800CE624(&Context);
    v5 = v9;
  }
  v6 = *(_DWORD **)(sub_1800C9380() + 8);
  if ( v6 && *v6 )
  {
    if ( (dword_1807603B8 & 1) == 0 )
    {
      dword_1807603B8 |= 1u;
      atexit(sub_180176FD0);
    }
    InitOnceBeginInitialize(&stru_1807603C0, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      v11 = 0;
      Context = &qword_1807603C8;
      v10 = &stru_1807603C0;
      qword_1807603C8 = (__int64)off_1805F17E0;
      sub_1800C8CD0((__int64)&v10);
    }
    sub_1800C940C(Context, L"CProjectingAppList::IsProjectedView(0x%p) fProjectedView=%d", a2, v5);
  }
  ReleaseSRWLockShared(v2);
  return v5;
}
