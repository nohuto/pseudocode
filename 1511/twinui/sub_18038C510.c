/*
 * XREFs of sub_18038C510 @ 0x18038C510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038C3CC @ 0x18038C3CC (sub_18038C3CC.c)
 *     sub_18038C874 @ 0x18038C874 (sub_18038C874.c)
 */

__int64 __fastcall sub_18038C510(__int64 a1)
{
  unsigned int v1; // r14d
  char v3; // r12
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF
  LPVOID v11; // [rsp+68h] [rbp+48h] BYREF
  __int64 v12; // [rsp+70h] [rbp+50h] BYREF
  __int64 v13; // [rsp+78h] [rbp+58h] BYREF

  v1 = 0;
  *(_DWORD *)(a1 + 88) = 1;
  v3 = 0;
  v12 = 0LL;
  v4 = 0;
  v10 = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    v5 = *(_QWORD *)(a1 + 96);
    if ( !v5 )
    {
LABEL_22:
      v4 = sub_18038C874(a1);
      goto LABEL_23;
    }
    v13 = *(_QWORD *)(a1 + 96);
    sub_180007414(&v13);
    v13 = v10;
    v10 = v5;
    sub_180008184(&v13);
    v6 = v10;
  }
  else
  {
    sub_180008184(&v10);
    v6 = 0LL;
    v10 = 0LL;
    v4 = -2147418113;
    if ( Context )
    {
      v7 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v10);
      v6 = v10;
      v4 = v7;
    }
    if ( v4 < 0 )
      goto LABEL_23;
  }
  if ( v6 )
  {
    switch ( *(_DWORD *)(a1 + 92) )
    {
      case 1:
        v13 = 0LL;
        sub_180008184(&v13);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v13);
        break;
      case 2:
        v13 = 0LL;
        sub_180008184(&v13);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v13);
        break;
      case 3:
        v13 = 0LL;
        sub_180008184(&v13);
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 104LL))(v6, &v13);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 224LL))(v13);
          v3 = 1;
        }
        goto LABEL_19;
      default:
        v4 = -2147418113;
        goto LABEL_23;
    }
    v4 = v8;
    if ( v8 >= 0 )
      v4 = sub_18038C3CC(&v13, &v12);
LABEL_19:
    sub_180008184(&v13);
  }
  if ( v4 >= 0 && !v3 )
    goto LABEL_22;
LABEL_23:
  sub_180008184(&v12);
  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v11 = 0LL;
  if ( *(_QWORD *)(a1 + 40) && (int)sub_1800B79AC((__int64 *)(a1 + 40), (const IID *)dword_180621DA8, &v11, 1) >= 0 )
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           *(unsigned int *)(a1 + 48),
           *(_QWORD *)(a1 + 56),
           *(unsigned int *)(a1 + 92));
  if ( *(_DWORD *)(a1 + 48) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 56) + 8LL * v1++));
    while ( v1 < *(_DWORD *)(a1 + 48) );
  }
  sub_180008184((__int64 *)&v11);
  sub_180008184(&v12);
  sub_180008184(&v10);
  return (unsigned int)v4;
}
