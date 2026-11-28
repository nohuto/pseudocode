/*
 * XREFs of sub_18038BE88 @ 0x18038BE88
 * Callers:
 *     sub_18038BDE4 @ 0x18038BDE4 (sub_18038BDE4.c)
 *     sub_18038C080 @ 0x18038C080 (sub_18038C080.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E8C44 @ 0x1802E8C44 (sub_1802E8C44.c)
 *     sub_180378ED4 @ 0x180378ED4 (sub_180378ED4.c)
 *     sub_18038C164 @ 0x18038C164 (sub_18038C164.c)
 *     sub_180561878 @ 0x180561878 (sub_180561878.c)
 */

__int64 __fastcall sub_18038BE88(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // r14d
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // r15d
  int v15; // ecx
  int v16; // eax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, const IID *, __int64 *); // [rsp+78h] [rbp+48h] BYREF
  char v21; // [rsp+80h] [rbp+50h] BYREF

  *a2 = 0LL;
  v4 = sub_18004C034(a1, 3);
  v5 = 0LL;
  v20 = 0LL;
  v6 = v4;
  v19 = 0LL;
  sub_180008184((__int64 *)&v20);
  v8 = sub_1802E8C44((__int64 *)(a1 + 56), &stru_1805F5EB8, (LPVOID *)&v20);
  if ( v8 >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 72) & 4) != 0 )
    {
      sub_180008184(&v19);
      v10 = sub_180561878(v20, *(_QWORD *)(a1 + 40), v9, &v19);
      v8 = v10;
      if ( v10 < 0 )
        sub_1800E45D0((int)retaddr, 394, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v10);
    }
    else
    {
      if ( v6 == (unsigned int)sub_18004C034(v7, 0) )
      {
        sub_180008184(&v19);
        v11 = sub_180378ED4(v20, (_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 72), &v19);
      }
      else
      {
        sub_180008184(&v19);
        v11 = sub_18038C164(v12, (_DWORD)v20, *(_QWORD *)(a1 + 40), v6, (__int64)&v19);
      }
      v8 = v11;
    }
    v5 = v19;
  }
  v13 = sub_18004C034(v7, 1);
  v14 = v13;
  if ( v8 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 68) == 2 && v13 != v6 )
    {
      sub_180008184(&v19);
      v16 = sub_18038C164(v15, (_DWORD)v20, *(_QWORD *)(a1 + 40), v14, (__int64)&v19);
      v5 = v19;
      v8 = v16;
    }
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 32LL))(v5, &v21);
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v5)(v5, &stru_18060DDC0, a2);
    }
  }
  sub_180008184((__int64 *)&v20);
  sub_180008184(&v19);
  return (unsigned int)v8;
}
