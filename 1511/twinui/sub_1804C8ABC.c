/*
 * XREFs of sub_1804C8ABC @ 0x1804C8ABC
 * Callers:
 *     sub_1804C858C @ 0x1804C858C (sub_1804C858C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C88AC @ 0x1804C88AC (sub_1804C88AC.c)
 */

__int64 __fastcall sub_1804C8ABC(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  void *v6; // rax
  char v7; // si
  HRESULT v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  HANDLE pHandles[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  int v15; // [rsp+88h] [rbp+38h] BYREF
  __int64 dwindex; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  dwindex = a3;
  v15 = a2;
  v12 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v17 = 0LL;
  sub_180008184(&v17);
  v15 = sub_1804C88AC(&v17);
  v4 = v15;
  if ( v15 >= 0 )
  {
    v5 = v17;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v17);
    v4 = v15;
    if ( v15 >= 0 )
    {
      v6 = *(void **)(v5 + 48);
      pHandles[1] = 0LL;
      pHandles[0] = v6;
      v7 = 0;
      v8 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, (LPDWORD)&dwindex);
      v15 = v8;
      if ( v8 >= 0 && (_DWORD)dwindex )
      {
        v8 = -2147023673;
        v7 = 1;
        v15 = -2147023673;
      }
      v9 = 0LL;
      v14 = 0LL;
      if ( v7 )
      {
        sub_180008184(&v14);
        v10 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))a1)(a1, &xmmword_1806A96B0, &v14);
        v9 = v14;
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
          v9 = v14;
        }
        v8 = v15;
      }
      if ( v8 < 0 || *(_DWORD *)(v5 + 40) == 1 )
        goto LABEL_18;
      if ( !v9 )
      {
        sub_180008184(&v14);
        if ( (**(int (__fastcall ***)(__int64, __int128 *, __int64 *))a1)(a1, &xmmword_1806A96B0, &v14) < 0 )
        {
LABEL_18:
          sub_180008184(&v14);
          v4 = v15;
          goto LABEL_19;
        }
        v9 = v14;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v15);
      goto LABEL_18;
    }
  }
LABEL_19:
  sub_180008184(&v17);
  sub_180008184(&v12);
  return v4;
}
