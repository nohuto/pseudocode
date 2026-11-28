/*
 * XREFs of sub_1803B62E4 @ 0x1803B62E4
 * Callers:
 *     sub_1803B5340 @ 0x1803B5340 (sub_1803B5340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803B62E4(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  unsigned int v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  if ( a2 == 2 )
  {
    v4 = *(_QWORD *)(a1 + 192);
    v9 = 0LL;
    sub_180008184(&v9);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v9);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 80LL))(
             v9,
             *(_QWORD *)(a1 + 200),
             &v8);
      if ( v2 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 212) == 2 )
        {
          v5 = 128;
        }
        else
        {
          v5 = 256;
          if ( *(_DWORD *)(a1 + 220) == 3 )
            v5 = 512;
        }
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 320LL))(v9, v8, v5, 0LL);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, v8);
      }
    }
LABEL_16:
    sub_180008184(&v9);
    return (unsigned int)v2;
  }
  if ( a2 == 1 )
  {
    v6 = *(_QWORD *)(a1 + 192);
    v9 = 0LL;
    sub_180008184(&v9);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, &v9);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 80LL))(
             v9,
             *(_QWORD *)(a1 + 200),
             &v8);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 208LL))(v9, v8, 64LL);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, v8);
      }
    }
    goto LABEL_16;
  }
  return (unsigned int)v2;
}
