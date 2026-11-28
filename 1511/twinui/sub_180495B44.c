/*
 * XREFs of sub_180495B44 @ 0x180495B44
 * Callers:
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 *     sub_1804E9DD0 @ 0x1804E9DD0 (sub_1804E9DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804956E0 @ 0x1804956E0 (sub_1804956E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180495B44(__int64 a1, HRESULT a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdi
  char v6; // bl
  __int64 v7; // rbx
  __int64 v9[2]; // [rsp+30h] [rbp-20h] BYREF
  HANDLE pHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF
  HRESULT v12; // [rsp+88h] [rbp+38h] BYREF
  __int64 dwindex; // [rsp+90h] [rbp+40h] BYREF
  __int64 v14; // [rsp+98h] [rbp+48h] BYREF

  dwindex = a3;
  v12 = a2;
  v9[1] = -2LL;
  v9[0] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v14 = 0LL;
  sub_180008184(&v14);
  v4 = sub_1804956E0(&v14);
  v12 = v4;
  if ( v4 >= 0 )
  {
    v5 = v14;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v14);
    v12 = v4;
    if ( v4 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v5 + 48);
      pHandles[1] = 0LL;
      v6 = 0;
      v12 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, (LPDWORD)&dwindex);
      if ( v12 >= 0 && (_DWORD)dwindex )
      {
        v12 = -2147023673;
        v6 = 1;
      }
      v11 = 0LL;
      if ( v6 )
      {
        sub_180008184(&v11);
        if ( (**(int (__fastcall ***)(__int64, __int128 *, __int64 *))a1)(a1, &xmmword_1806A96B0, &v11) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 72LL))(v11);
      }
      if ( v12 < 0 || *(_DWORD *)(v5 + 40) == 1 )
        goto LABEL_17;
      v7 = v11;
      if ( !v11 )
      {
        sub_180008184(&v11);
        if ( (**(int (__fastcall ***)(__int64, __int128 *, __int64 *))a1)(a1, &xmmword_1806A96B0, &v11) < 0 )
        {
LABEL_17:
          sub_180008184(&v11);
          v4 = v12;
          goto LABEL_18;
        }
        v7 = v11;
      }
      (*(void (__fastcall **)(__int64, HRESULT *))(*(_QWORD *)v7 + 64LL))(v7, &v12);
      goto LABEL_17;
    }
  }
LABEL_18:
  sub_180008184(&v14);
  sub_180008184(v9);
  return (unsigned int)v4;
}
