/*
 * XREFs of sub_180387C04 @ 0x180387C04
 * Callers:
 *     sub_1803883F0 @ 0x1803883F0 (sub_1803883F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180387C04(__int64 a1, __int64 *a2, char a3)
{
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64 *); // rbx
  __int64 v10; // rax
  void (__fastcall ***v12)(_QWORD, const IID *, volatile signed __int32 **); // [rsp+20h] [rbp-59h] BYREF
  int v13; // [rsp+28h] [rbp-51h] BYREF
  __int64 v14; // [rsp+30h] [rbp-49h] BYREF
  int v15; // [rsp+38h] [rbp-41h]
  __int128 v16; // [rsp+40h] [rbp-39h]
  __int128 v17; // [rsp+50h] [rbp-29h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  __int64 v19; // [rsp+68h] [rbp-11h]
  __int64 v20; // [rsp+70h] [rbp-9h]
  __int64 v21; // [rsp+78h] [rbp-1h]
  __int64 v22; // [rsp+80h] [rbp+7h]
  volatile signed __int32 *v23; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+90h] [rbp+17h]
  char v25; // [rsp+98h] [rbp+1Fh]
  _BYTE v26[16]; // [rsp+A0h] [rbp+27h] BYREF
  int v27; // [rsp+E8h] [rbp+6Fh] BYREF
  int v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 80))(a2, &v28);
  if ( v6 >= 0 && ((v28 & 1) == 0 || !*(_DWORD *)(a1 + 24)) )
  {
    v7 = *a2;
    v27 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(v7 + 160))(a2, &v27);
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v8 = *a2;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 144);
      v19 = 0LL;
      v20 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0;
      v6 = v9(a2, &v14);
      if ( v6 >= 0 )
      {
        HIDWORD(v14) = v27;
        v15 = v28;
        v18 = *(_QWORD *)(a1 + 24);
        v19 = *(_QWORD *)(a1 + 32);
        v21 = *(_QWORD *)(a1 + 40);
        v22 = *(_QWORD *)(a1 + 48);
        *(_QWORD *)&v16 = *(_QWORD *)(a1 + 16);
        LODWORD(v24) = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 704))(a2);
        *((_QWORD *)&v16 + 1) = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 72))(a2);
        v20 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 192))(a2);
        *(_QWORD *)&v17 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 200))(a2);
        *((_QWORD *)&v17 + 1) = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 56))(a2);
        v10 = *a2;
        v25 = a3;
        v6 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, int *))(v10 + 208))(a2, v26, &v13);
        if ( v6 >= 0 )
        {
          HIDWORD(v24) = v13;
          v12 = 0LL;
          sub_180008184((__int64 *)&v12);
          v6 = (*(__int64 (__fastcall **)(__int64 *, void (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **)))(*a2 + 168))(
                 a2,
                 &v12);
          if ( v6 >= 0 )
          {
            sub_1800B27BC(&v23);
            (**v12)(v12, &iid, &v23);
          }
          sub_180008184((__int64 *)&v12);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
                   *(_QWORD *)(a1 + 8),
                   a2,
                   &v14,
                   *(_QWORD *)a1);
        }
      }
      sub_1800B27BC(&v23);
    }
  }
  return (unsigned int)v6;
}
