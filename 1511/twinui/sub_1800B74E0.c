/*
 * XREFs of sub_1800B74E0 @ 0x1800B74E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B6E38 @ 0x1800B6E38 (sub_1800B6E38.c)
 *     sub_1800B6E74 @ 0x1800B6E74 (sub_1800B6E74.c)
 *     sub_1800B6EC4 @ 0x1800B6EC4 (sub_1800B6EC4.c)
 *     sub_1800B6F6C @ 0x1800B6F6C (sub_1800B6F6C.c)
 *     sub_1800B7058 @ 0x1800B7058 (sub_1800B7058.c)
 *     sub_1800B71C0 @ 0x1800B71C0 (sub_1800B71C0.c)
 *     sub_1800B7F80 @ 0x1800B7F80 (sub_1800B7F80.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180135ABC @ 0x180135ABC (sub_180135ABC.c)
 *     sub_1801369A0 @ 0x1801369A0 (sub_1801369A0.c)
 *     sub_180142FD4 @ 0x180142FD4 (sub_180142FD4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057EE14 @ 0x18057EE14 (sub_18057EE14.c)
 */

__int64 __fastcall sub_1800B74E0(__int64 a1, const WCHAR *a2, __int64 a3, const WCHAR *a4, __int64 a5)
{
  const WCHAR *v5; // r13
  __int64 v6; // rsi
  const WCHAR *v10; // r9
  __int64 v11; // r15
  int v12; // edx
  int v13; // ecx
  int v14; // ebx
  void (__fastcall *v15)(_QWORD, const WCHAR *); // rsi
  __int64 v16; // r14
  __int64 v17; // rsi
  unsigned int v18; // r14d
  _QWORD **v19; // rcx
  __int64 v20; // rsi
  bool v21; // r14
  int v24; // [rsp+28h] [rbp-58h]
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v26[4]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v27; // [rsp+58h] [rbp-28h] BYREF
  __int128 v28; // [rsp+68h] [rbp-18h] BYREF
  char v29; // [rsp+78h] [rbp-8h]
  int v30; // [rsp+C0h] [rbp+40h]

  v5 = &pszDefault;
  v6 = (__int64)a4;
  if ( (qword_18075F640 & 1) != 0 )
  {
    v10 = &pszDefault;
    if ( a3 )
      v10 = (const WCHAR *)a3;
    sub_1801369A0(a1, &unk_180601480, a2, v10, a4);
  }
  v25 = 0LL;
  v11 = a1 - 64;
  v14 = sub_180142FD4(&v25, a1 - 64);
  if ( v14 >= 0 )
  {
    v15 = *(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 32) + 56LL);
    if ( (char *)v15 == (char *)sub_1800B7F80 )
      sub_1800B7F80(*(_QWORD *)(a1 + 32), a2);
    else
      v15(*(_QWORD *)(a1 + 32), a2);
    v29 = 0;
    v27 = 0LL;
    v26[0] = *(_DWORD *)(a5 + 16);
    v26[1] = *(_DWORD *)(a5 + 20);
    v26[2] = *(_DWORD *)(a5 + 24);
    v28 = 0LL;
    if ( *(_QWORD *)(a5 + 32) )
    {
      sub_1800CA7D0((char *)&v28 + 8);
      sub_18057EE14(*(_QWORD *)(a1 - 56), *(_QWORD *)(a5 + 32), (char *)&v28 + 8);
    }
    v16 = v27;
    if ( (_QWORD)v27 )
    {
      *(_QWORD *)&v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v14 = sub_1800B71C0(v11, *(_QWORD *)a5, *(_DWORD *)(a5 + 8), (__int64)a2, &v27);
    if ( v14 < 0 )
    {
      v6 = (__int64)a4;
    }
    else
    {
      v17 = *((_QWORD *)&v27 + 1);
      v18 = (_QWORD)v28 != 0LL;
      v30 = *(_DWORD *)(a5 + 12);
      if ( *((_QWORD *)&v27 + 1) )
      {
        *((_QWORD *)&v27 + 1) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      sub_1800B6EC4(v11, (__int64)a2, v18, v27, (_QWORD *)&v27 + 1);
      v20 = v28;
      v21 = *((_QWORD *)&v27 + 1) == 0LL;
      if ( (_QWORD)v28 )
      {
        *(_QWORD *)&v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v6 = (__int64)a4;
      LOBYTE(v24) = v21;
      v14 = sub_1800B6F6C(v19, a2, a3, a4, v30, v24, (const WCHAR *)&v28);
      if ( v14 >= 0 )
      {
        sub_1800B6E38(v11, (__int64)a2);
        v14 = sub_1800B6E74(v11, (__int64)v26);
        if ( v14 >= 0 )
        {
          v14 = 0;
          if ( (_QWORD)v28 )
            v14 = sub_1800B7058(v11, *((__int64 *)&v27 + 1), v28, 0LL);
        }
      }
    }
    sub_1800CA7D0((char *)&v28 + 8);
    sub_180008184((__int64 *)&v28);
    sub_1800CA7D0((char *)&v27 + 8);
    sub_180008184((__int64 *)&v27);
  }
  if ( (qword_18075F640 & 1) != 0 )
  {
    if ( a3 )
      LODWORD(v5) = a3;
    sub_180135ABC(v13, v12, (_DWORD)a2, (_DWORD)v5, v6, v14);
  }
  if ( v25 && _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 88), 0xFFFFFFFF) == 1 )
    *(_DWORD *)(v25 + 92) = 0;
  return (unsigned int)v14;
}
