/*
 * XREFs of sub_180121590 @ 0x180121590
 * Callers:
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_1800E8720 @ 0x1800E8720 (sub_1800E8720.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001F668 @ 0x18001F668 (sub_18001F668.c)
 *     sub_18001F6B4 @ 0x18001F6B4 (sub_18001F6B4.c)
 *     sub_1800216C4 @ 0x1800216C4 (sub_1800216C4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E54C0 @ 0x1804E54C0 (sub_1804E54C0.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 *     sub_1804E5E64 @ 0x1804E5E64 (sub_1804E5E64.c)
 */

__int64 __fastcall sub_180121590(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rax
  bool v6; // zf
  __int64 v7; // rsi
  IUnknown *v8; // rbx
  __int64 v10; // r14
  int v11; // eax
  int v12; // ebx
  int v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // ebx
  int v18; // r9d
  int v19; // edx
  int v20; // eax
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+38h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  void *ppvOut; // [rsp+70h] [rbp+20h] BYREF
  __int64 v25; // [rsp+78h] [rbp+28h] BYREF

  *(_DWORD *)(*a1 + 576) = *((_DWORD *)a1 + 2);
  v2 = *a1;
  v3 = a1[2];
  if ( *(_QWORD *)(*a1 + 584) != v3 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(a1[2]);
    v4 = *(_QWORD *)(v2 + 584);
    *(_QWORD *)(v2 + 584) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *a1;
  v6 = *(_DWORD *)(*a1 + 576) == 2;
  v7 = *a1 + 120;
  v8 = *(IUnknown **)(v5 + 480);
  if ( !v6 )
    goto LABEL_7;
  if ( !*(_BYTE *)(v7 + 32) )
    goto LABEL_10;
  v10 = *(_QWORD *)(v7 + 8);
  if ( !v10 )
    goto LABEL_10;
  sub_18001F668((__int64)&v21, *(_QWORD *)v7 + 24 * (v10 - 1));
  if ( v22 != 1 )
  {
    sub_18001F6B4(&v21);
LABEL_10:
    if ( *(_QWORD *)(v7 + 8) )
    {
      v16 = sub_1804E54C0(v7);
      v17 = v16;
      if ( v16 < 0 )
      {
        v18 = v16;
        v19 = 24;
LABEL_35:
        sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v18);
        if ( v17 < 0 )
          sub_1800E45D0((int)retaddr, 407, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v17);
        return (unsigned int)v17;
      }
    }
    goto LABEL_7;
  }
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v11 = sub_1800216C4(v8, &ppvOut);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v25 = 0LL;
    sub_180008184(&v25);
    v14 = sub_1804E5E64(v13, (_DWORD)ppvOut, v21, 6, (__int64)&v25);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v25);
      v12 = v14;
      if ( v14 >= 0 )
      {
        v14 = sub_1804E5DE8(v7, v10 - 1);
        v12 = v14;
        if ( v14 >= 0 )
        {
          sub_180008184(&v25);
          sub_1800CA7D0((__int64 *)&ppvOut);
          sub_18001F6B4(&v21);
          goto LABEL_7;
        }
        v15 = 451;
      }
      else
      {
        v15 = 448;
      }
    }
    else
    {
      v15 = 447;
    }
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v14);
    sub_180008184(&v25);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 444, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v11);
  }
  sub_1800CA7D0((__int64 *)&ppvOut);
  sub_18001F6B4(&v21);
  if ( v12 < 0 )
    goto LABEL_10;
LABEL_7:
  v6 = *(_QWORD *)(v7 + 8) == 0LL;
  *(_BYTE *)(v7 + 32) = 0;
  if ( !v6 )
  {
    while ( !*(_DWORD *)(*(_QWORD *)v7 + 8LL) )
    {
      v20 = sub_1804E5DE8(v7, 0LL);
      v17 = v20;
      if ( v20 < 0 )
      {
        sub_1800E45D0((int)retaddr, 390, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v20);
        sub_1800E45D0((int)retaddr, 403, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v17);
        v18 = v17;
        v19 = 30;
        goto LABEL_35;
      }
      if ( !*(_QWORD *)(v7 + 8) )
        return 0LL;
    }
  }
  return 0LL;
}
