/*
 * XREFs of sub_18008FF2C @ 0x18008FF2C
 * Callers:
 *     sub_1800FD02C @ 0x1800FD02C (sub_1800FD02C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801154E8 @ 0x1801154E8 (sub_1801154E8.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_180116834 @ 0x180116834 (sub_180116834.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008FF2C(__int64 *a1, _OWORD *a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 *v7; // rsi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v19; // eax
  __int64 v20; // rcx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int64 v23; // rbx
  __int64 v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v29; // [rsp+80h] [rbp+30h] BYREF

  v7 = a1 + 109;
  v27[0] = (__int64)a1;
  sub_180007844(a1 + 109);
  v12 = sub_180116834(v7, v27);
  v13 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v12);
    sub_1800E45D0(retaddr, 213LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v13);
  }
  else
  {
    v27[0] = *v7;
    v14 = v27[0];
    sub_180007414(v27);
    v25 = 0LL;
    sub_180115B30(&v25);
    v16 = sub_1801154E8(v14, a6, v15, &v25);
    v13 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0(retaddr, 220LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v16);
    }
    else
    {
      v29 = 0LL;
      v17 = a5;
      if ( a5
        && ((v26 = 0x100000001LL,
             sub_180008184(&v29),
             v18 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v17 + 112LL),
             v18 != sub_180099A10)
          ? (v19 = v18(v17, 0LL, v26, &unk_1805EE458, (__int64)&v29))
          : (v19 = sub_180099A10(v17, 0, v26, (unsigned int)&unk_1805EE458, (__int64)&v29)),
            v13 = v19,
            v19 < 0) )
      {
        sub_1800E45D0(retaddr, 225LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v19);
      }
      else
      {
        sub_18005F658(a1 + 10, &v29);
        v20 = 4LL;
        v21 = a1 + 31;
        do
        {
          *v21 = *a2;
          v21[1] = a2[1];
          v21[2] = a2[2];
          v21[3] = a2[3];
          v21[4] = a2[4];
          v21[5] = a2[5];
          v21[6] = a2[6];
          v21 += 8;
          v22 = a2[7];
          a2 += 8;
          *(v21 - 1) = v22;
          --v20;
        }
        while ( v20 );
        a1[105] = *a3;
        sub_1800B55AC(a1 + 107, a4);
        sub_1800B55AC(a1 + 106, v17);
        v23 = v25;
        if ( a1[108] != v25 )
        {
          v26 = v25;
          sub_180007414(&v26);
          v26 = a1[108];
          a1[108] = v23;
          sub_180115B30(&v26);
        }
        sub_1800B55AC(a1 + 114, a7);
        v13 = 0;
      }
      sub_180008184(&v29);
    }
    sub_180115B30(&v25);
    sub_180007844(v27);
  }
  return v13;
}
