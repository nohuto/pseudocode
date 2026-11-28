/*
 * XREFs of sub_180500494 @ 0x180500494
 * Callers:
 *     sub_180500E10 @ 0x180500E10 (sub_180500E10.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180463184 @ 0x180463184 (sub_180463184.c)
 *     sub_1804FFE60 @ 0x1804FFE60 (sub_1804FFE60.c)
 */

__int64 __fastcall sub_180500494(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rsi
  int v3; // ebx
  int v6; // eax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp+38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+40h] BYREF
  LPVOID v16; // [rsp+90h] [rbp+48h] BYREF
  __int64 v17; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 24);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 24) || !*(_QWORD *)(a1 + 32) )
    goto LABEL_20;
  v16 = 0LL;
  sub_180008184((__int64 *)&v16);
  v3 = sub_1800B79AC((__int64 *)(a1 + 32), &stru_1805F5EB8, &v16, 0);
  if ( v3 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 48);
    v14 = 0LL;
    v10 = v6;
    v11 = *(_QWORD *)(a1 + 56);
    v12 = *(_QWORD *)(a1 + 40);
    v13 = *(_QWORD *)(a1 + 88);
    sub_180008184((__int64 *)&v14);
    v3 = ((__int64 (__fastcall *)(LPVOID, int *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))CreateStorageItemFromShellItem)(
           v16,
           &v10,
           &stru_1806A90B8,
           &v14);
    if ( v3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        v17 = 0LL;
        v3 = sub_180463184((__int64 *)(a1 + 80), &v17);
        if ( v3 >= 0 )
        {
          v15 = 0LL;
          sub_180008184(&v15);
          v3 = (**v14)(v14, &unk_1806AAD20, &v15);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v17);
          sub_180008184(&v15);
        }
        sub_180008184(&v17);
      }
      if ( v3 >= 0 )
      {
        sub_1804FFE60(a1);
        v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
        v8 = *v2;
        v14 = 0LL;
        *v2 = (__int64)v7;
        v15 = v8;
        sub_180008184(&v15);
      }
    }
    sub_180008184((__int64 *)&v14);
  }
  sub_180008184((__int64 *)&v16);
  if ( v3 >= 0 )
  {
LABEL_20:
    if ( *v2 )
    {
      sub_180007414(v2);
      v3 = 0;
      *a2 = *v2;
    }
  }
  return (unsigned int)v3;
}
