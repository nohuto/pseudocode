/*
 * XREFs of sub_18001CD20 @ 0x18001CD20
 * Callers:
 *     sub_18001CB50 @ 0x18001CB50 (sub_18001CB50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804E9744 @ 0x1804E9744 (sub_1804E9744.c)
 */

__int64 __fastcall sub_18001CD20(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  RTL_SRWLOCK *v4; // rdi
  char v9; // bp
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  _BYTE *Ptr; // r8
  unsigned int v14; // ebx
  int v15; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1 + 20;
  v9 = 0;
  AcquireSRWLockExclusive(a1 + 20);
  v10 = 0LL;
  if ( a1[8].Ptr )
  {
    v11 = 0LL;
    while ( !(unsigned int)sub_1800C113C(*((_QWORD *)a1[7].Ptr + v11), a2) )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 = (unsigned int)v10;
      if ( (PVOID)(unsigned int)v10 >= a1[8].Ptr )
        goto LABEL_5;
    }
    v9 = 1;
    if ( a3 == 1 )
    {
      if ( (PVOID)v10 >= a1[8].Ptr )
      {
        v14 = -2147316575;
        sub_1800E45D0(
          retaddr,
          156LL,
          "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          2147650721LL);
        if ( v4 )
          ReleaseSRWLockExclusive(v4);
        return v14;
      }
      sub_180008184((__int64 *)a1[7].Ptr + v10);
      Ptr = a1[8].Ptr;
      if ( (_BYTE *)v10 != Ptr - 1 )
        memmove((char *)a1[7].Ptr + 8 * v10, (char *)a1[7].Ptr + 8 * v10 + 8, 8LL * (_QWORD)&Ptr[-v10] - 8);
      --a1[8].Ptr;
    }
  }
LABEL_5:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( !v9 )
    return 0LL;
  v15 = sub_1804E9744(&a1[-1], a2, a3, a4);
  v14 = v15;
  if ( v15 < 0 )
    sub_1800E45D0(
      retaddr,
      165LL,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (unsigned int)v15);
  return v14;
}
