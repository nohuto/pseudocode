/*
 * XREFs of sub_18037150C @ 0x18037150C
 * Callers:
 *     sub_18036C020 @ 0x18036C020 (sub_18036C020.c)
 *     sub_18036C0A0 @ 0x18036C0A0 (sub_18036C0A0.c)
 *     sub_18036C120 @ 0x18036C120 (sub_18036C120.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18036FA0C @ 0x18036FA0C (sub_18036FA0C.c)
 *     sub_1803716A0 @ 0x1803716A0 (sub_1803716A0.c)
 */

__int64 __fastcall sub_18037150C(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  int v6; // eax
  __int64 v7; // r12
  int v8; // r14d
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // r8d
  void *v12; // rcx
  void *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 *v17; // rcx
  _DWORD *v18; // rcx
  int v19; // eax
  __int64 *v20; // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h]
  __int64 v27; // [rsp+48h] [rbp-8h]
  void *v28; // [rsp+98h] [rbp+48h] BYREF

  v3 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v6 = sub_18036FA0C((__int64 *)a1, a2, a3, (__int64)&v24);
  v7 = v24;
  v8 = v6;
  if ( v6 < 0 )
  {
LABEL_20:
    if ( v25 )
    {
      v22 = 0LL;
      do
      {
        operator delete(*(void **)(v7 + 8 * v22));
        v22 = ++v3;
      }
      while ( v3 < v25 );
    }
    goto LABEL_23;
  }
  if ( v25 )
  {
    if ( a2 != 1 )
    {
      v9 = *(_QWORD *)(a1 + 112);
      v10 = *(unsigned int *)(v9 + 28);
      v11 = *(_DWORD *)(v9 + 28) & 0xFFF;
      if ( v11 )
        v12 = (void *)(v9 + v10 - v11 + 4096);
      else
        v12 = (void *)(v9 + v10);
      VirtualUnlock(v12, *(_DWORD *)(a1 + 96) - (_DWORD)v10 - v11);
    }
    v13 = 0LL;
    v28 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0;
    if ( v25 )
    {
      do
      {
        if ( v8 < 0 )
          break;
        if ( v14 )
        {
          v18 = *(_DWORD **)(v7 + 8LL * v16);
          if ( *(_QWORD *)v18 - v14 <= 0x100000 )
          {
            v15 = (unsigned int)(*v18 + v18[2] - v14);
          }
          else
          {
            v19 = sub_1803716A0(a1, v14, v15, v13, &v28);
            v13 = v28;
            v8 = v19;
            v20 = *(__int64 **)(v7 + 8LL * v16);
            v14 = *v20;
            v15 = *((unsigned int *)v20 + 2);
          }
        }
        else
        {
          v17 = *(__int64 **)(v7 + 8LL * v16);
          v14 = *v17;
          v15 = *((unsigned int *)v17 + 2);
        }
        ++v16;
      }
      while ( v16 < v25 );
      if ( v14 )
      {
        v21 = sub_1803716A0(a1, v14, v15, v13, &v28);
        v13 = v28;
        v8 = v21;
      }
      if ( v13 )
        operator delete[](v13);
      goto LABEL_20;
    }
  }
LABEL_23:
  sub_1801E312C((__int64)&v24);
  sub_1801E312C((__int64)&v24);
  return (unsigned int)v8;
}
