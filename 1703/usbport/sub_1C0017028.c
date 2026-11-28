/*
 * XREFs of sub_1C0017028 @ 0x1C0017028
 * Callers:
 *     sub_1C0003764 @ 0x1C0003764 (sub_1C0003764.c)
 *     sub_1C001B670 @ 0x1C001B670 (sub_1C001B670.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014538 @ 0x1C0014538 (sub_1C0014538.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C00175A0 @ 0x1C00175A0 (sub_1C00175A0.c)
 *     sub_1C0018D30 @ 0x1C0018D30 (sub_1C0018D30.c)
 *     sub_1C0019F50 @ 0x1C0019F50 (sub_1C0019F50.c)
 */

__int64 **__fastcall sub_1C0017028(_QWORD *Object)
{
  int *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 **v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 **v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 **result; // rax
  __int64 v18; // rdx
  __int64 *v19; // rdi
  __int64 *v20; // rax
  __int64 v21; // rdx
  ULONG_PTR v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 *v28; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v29; // [rsp+38h] [rbp-8h]
  char v30; // [rsp+70h] [rbp+30h] BYREF

  v1 = (int *)Object[8];
  sub_1C0014520((ULONG_PTR)v1, *v1, 0x4F444648u);
  sub_1C0017368(Object, &v30);
  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 828793704;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  v5 = Object[8];
  v29 = &v28;
  v6 = (__int64 **)(v1 + 1148);
  v28 = (__int64 *)&v28;
  v7 = *v6;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v8 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v8 = 1046897512;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = v7;
    *(_QWORD *)(v8 + 24) = v6;
  }
  while ( v7 != (__int64 *)v6 )
  {
    v11 = Object[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 845570920;
      *(_QWORD *)(v12 + 8) = v7;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v13 = v7 + 73;
    if ( (int)sub_1C00175A0((_DWORD)Object, (_DWORD)v7, (int)v7 + 584, (_DWORD)v7, 1667649605) >= 0 )
    {
      if ( (v7[4] & 2) != 0 )
      {
        v14 = *v13;
        *v13 = 0LL;
        sub_1C0018D30(Object, v14);
      }
      else
      {
        v9 = v7 + 43;
        if ( *((_DWORD *)v7 + 108) == 2 )
        {
          v10 = v29;
          if ( *v29 != (__int64 *)&v28 )
            __fastfail(3u);
          v7[44] = (__int64)v29;
          *v9 = (__int64)&v28;
          *v10 = v9;
          v29 = (__int64 **)(v7 + 43);
        }
        else
        {
          v27 = v28;
          if ( (__int64 **)v28[1] != &v28 )
            __fastfail(3u);
          *v9 = (__int64)v28;
          v7[44] = (__int64)&v28;
          v27[1] = (__int64)v9;
          v28 = v7 + 43;
        }
      }
    }
    v7 = (__int64 *)*v7;
  }
  v15 = Object[8];
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1013343080;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  while ( 1 )
  {
    LOBYTE(v15) = v30;
    sub_1C0017330(Object, v15);
    result = &v28;
    if ( v28 == (__int64 *)&v28 )
      break;
    sub_1C0017368(Object, &v30);
    v19 = v28;
    v20 = (__int64 *)*v28;
    if ( (__int64 **)v28[1] != &v28 || (__int64 *)v20[1] != v28 )
      __fastfail(3u);
    LOBYTE(v18) = v30;
    v28 = (__int64 *)*v28;
    v20[1] = (__int64)&v28;
    sub_1C0017330(Object, v18);
    v21 = Object[8];
    v22 = (ULONG_PTR)(v19 - 43);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v23 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v23 = 862348136;
      *(_QWORD *)(v23 + 8) = v22;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    sub_1C0014520(v22, *(_DWORD *)(v22 + 16), 0x50456368u);
    if ( (unsigned int)sub_1C0014538((__int64)Object, v22, 5, 2) != 7 )
    {
      sub_1C0019F50(Object);
      v24 = Object[8];
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 879125352;
        *(_QWORD *)(v25 + 8) = v22;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = 0LL;
      }
    }
    sub_1C0017368(Object, &v30);
    v26 = *(_QWORD *)(v22 + 584);
    *(_QWORD *)(v22 + 584) = 0LL;
    *(_QWORD *)(v22 + 352) = 0LL;
    *(_QWORD *)(v22 + 344) = 0LL;
    sub_1C0018D30(Object, v26);
  }
  return result;
}
