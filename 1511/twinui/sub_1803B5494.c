/*
 * XREFs of sub_1803B5494 @ 0x1803B5494
 * Callers:
 *     sub_1803B5340 @ 0x1803B5340 (sub_1803B5340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180376DF0 @ 0x180376DF0 (sub_180376DF0.c)
 *     sub_180377044 @ 0x180377044 (sub_180377044.c)
 */

__int64 __fastcall sub_1803B5494(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // rdi
  int v10; // eax
  int v11; // esi
  __int64 v12; // rdi
  int (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  LARGE_INTEGER v15; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+50h] BYREF
  __int64 v18; // [rsp+88h] [rbp+58h] BYREF

  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 212) - 1) <= 1 && !*(_DWORD *)(a1 + 216) )
  {
    v5 = *(_QWORD *)(a1 + 192);
    v18 = 0LL;
    sub_180008184(&v18);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v18);
    if ( v2 < 0 )
      goto LABEL_20;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 80LL))(
           v18,
           *(_QWORD *)(a1 + 200),
           &v16);
    if ( v2 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 212) != 1 )
        goto LABEL_13;
      v11 = 256;
      if ( *(_DWORD *)(a1 + 220) == 3 )
        v11 = 512;
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 152LL))(v18, v16, &v17);
      if ( v2 < 0 )
      {
LABEL_20:
        sub_180008184(&v18);
        if ( v2 < 0 )
          return (unsigned int)v2;
        goto LABEL_21;
      }
      if ( (v11 & v17) == v11 )
      {
LABEL_13:
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 328LL))(v18, v16, &v17);
          if ( v2 >= 0 && (v17 & 0x20) == 0 )
          {
            v15.QuadPart = 0LL;
            v14 = 0LL;
            sub_180008184((__int64 *)&v14);
            v2 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   &stru_1805F5EB8,
                   &v14);
            if ( v2 >= 0 )
            {
              v2 = sub_180376DF0(v14, &v15);
              if ( v2 >= 0 )
                v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, LARGE_INTEGER))(*(_QWORD *)v18 + 216LL))(v18, v16, v15);
            }
            sub_180008184((__int64 *)&v14);
          }
        }
        goto LABEL_20;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v18 + 144LL))(
              v18,
              *(_QWORD *)(a1 + 200),
              v11 | v17,
              &v16);
    }
    else
    {
      v6 = v18;
      v7 = *(_QWORD *)(a1 + 200);
      v9 = (unsigned int)sub_180377044(*(_DWORD *)(a1 + 212), *(_DWORD *)(a1 + 220));
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *))(v8 + 144))(v6, v7, v9, &v16);
    }
    v2 = v10;
    goto LABEL_13;
  }
LABEL_21:
  if ( (unsigned int)(*(_DWORD *)(a1 + 212) - 4) <= 1 || *(_DWORD *)(a1 + 216) )
  {
    v18 = 0LL;
    v12 = *(_QWORD *)(a1 + 192);
    sub_180008184(&v18);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 96LL))(v12, &v18);
    if ( v2 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 80LL))(
             v18,
             *(_QWORD *)(a1 + 200),
             &v16) >= 0
        || (v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v18 + 144LL))(
                   v18,
                   *(_QWORD *)(a1 + 200),
                   96LL,
                   &v16),
            v2 >= 0) )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 216LL))(v18, v16, &v17);
        if ( v2 >= 0 && (v17 & 0x20) == 0 )
        {
          v15.QuadPart = 0LL;
          v14 = 0LL;
          sub_180008184((__int64 *)&v14);
          v2 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)a2 + 32LL))(
                 a2,
                 &stru_1805F5EB8,
                 &v14);
          if ( v2 >= 0 )
          {
            v2 = sub_180376DF0(v14, &v15);
            if ( v2 >= 0 )
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, LARGE_INTEGER))(*(_QWORD *)v18 + 200LL))(v18, v16, v15);
          }
          sub_180008184((__int64 *)&v14);
        }
      }
    }
    sub_180008184(&v18);
  }
  return (unsigned int)v2;
}
