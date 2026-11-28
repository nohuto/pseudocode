/*
 * XREFs of sub_1C001D0EC @ 0x1C001D0EC
 * Callers:
 *     sub_1C0005130 @ 0x1C0005130 (sub_1C0005130.c)
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001D218 @ 0x1C001D218 (sub_1C001D218.c)
 *     sub_1C001D27C @ 0x1C001D27C (sub_1C001D27C.c)
 *     sub_1C001D2A0 @ 0x1C001D2A0 (sub_1C001D2A0.c)
 */

__int64 __fastcall sub_1C001D0EC(__int64 a1, __int64 **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rdi
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  ULONG_PTR v11; // rdi
  _QWORD *v12; // rsi
  __int64 v13; // rbx
  char v14; // r12
  char v15; // al
  int v16; // edx
  char v17; // cl
  int v18; // r8d
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-28h]
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-8h]

  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = *(_QWORD *)(a1 + 64);
  v25 = &v24;
  v24 = (__int64)&v24;
  v23 = &v22;
  v22 = (__int64)&v22;
  v27 = &v26;
  v26 = (__int64)&v26;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1044533810;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  while ( 1 )
  {
    v6 = *a2;
    if ( *a2 == (__int64 *)a2 )
      break;
    v10 = *v6;
    if ( (__int64 **)v6[1] != a2 || *(__int64 **)(v10 + 8) != v6 )
      __fastfail(3u);
    *a2 = (__int64 *)v10;
    v11 = (ULONG_PTR)(v6 - 45);
    *(_QWORD *)(v10 + 8) = a2;
    sub_1C0014520(v11, *(_DWORD *)(v11 + 16), 0x50456368u);
    *(_QWORD *)(v11 + 368) = 0LL;
    v12 = (_QWORD *)(v11 + 360);
    *(_QWORD *)(v11 + 360) = 0LL;
    v13 = *(_QWORD *)(v11 + 496);
    v14 = sub_1C001D2A0(v13);
    v15 = sub_1C001D27C(v13);
    v16 = *(unsigned __int8 *)(v13 + 46);
    v17 = *(_BYTE *)(v13 + 44);
    v18 = *(_DWORD *)(v11 + 444);
    if ( v18 )
    {
      if ( v18 == 3
        && (v14 != *(_BYTE *)(v11 + 484)
         || v15 != *(_BYTE *)(v11 + 485)
         || v16 != *(_DWORD *)(v11 + 440)
         || v17 != *(_BYTE *)(v11 + 430)) )
      {
        if ( v17 == *(_BYTE *)(v11 + 430) && v16 == *(_DWORD *)(v11 + 440) )
        {
          v19 = v25;
          if ( (__int64 *)*v25 != &v24 )
            __fastfail(3u);
          *(_QWORD *)(v11 + 368) = v25;
          *v12 = &v24;
          *v19 = (__int64)v12;
          v25 = (__int64 *)(v11 + 360);
        }
        else
        {
          v20 = v23;
          if ( (__int64 *)*v23 != &v22 )
            __fastfail(3u);
          *(_QWORD *)(v11 + 368) = v23;
          *v12 = &v22;
          *v20 = (__int64)v12;
          v23 = (__int64 *)(v11 + 360);
        }
      }
    }
    else if ( (v14 != *(_BYTE *)(v11 + 484)
            || v15 != *(_BYTE *)(v11 + 485)
            || v16 != *(_DWORD *)(v11 + 440)
            || v17 != *(_BYTE *)(v11 + 430))
           && v17 == *(_BYTE *)(v11 + 430)
           && v16 == *(_DWORD *)(v11 + 440) )
    {
      v21 = v27;
      if ( (__int64 *)*v27 != &v26 )
        __fastfail(3u);
      *(_QWORD *)(v11 + 368) = v27;
      *v12 = &v26;
      *v21 = (__int64)v12;
      v27 = (__int64 *)(v11 + 360);
    }
  }
  sub_1C001D218(a1, &v22);
  sub_1C001D218(a1, &v24);
  result = sub_1C001D218(a1, &v26);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
    v9 = *(_QWORD *)(v8 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 1010979378;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  return result;
}
