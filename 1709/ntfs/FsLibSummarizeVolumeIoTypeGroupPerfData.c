/*
 * XREFs of FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C013D960
 * Callers:
 *     FsLibSummarizeVolumePerfData @ 0x1C013D6DC (FsLibSummarizeVolumePerfData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

void *__fastcall FsLibSummarizeVolumeIoTypeGroupPerfData(
        __int64 a1,
        char *a2,
        __int64 a3,
        unsigned int a4,
        _BYTE *a5,
        _WORD *a6)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  unsigned int v10; // r13d
  unsigned int v11; // ebx
  unsigned __int16 v12; // r12
  void *v13; // rcx
  unsigned int v14; // esi
  char *v15; // r14
  __int64 v16; // rcx
  __int64 v18; // r14
  unsigned __int16 v19; // si
  int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  void *v24; // [rsp+20h] [rbp-68h]
  void (__fastcall *v25)(char *, char *, __int64); // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  __int64 (__fastcall *v27)(__int64, void *); // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-48h]
  __int64 v30; // [rsp+90h] [rbp+8h]
  __int64 v32; // [rsp+B8h] [rbp+30h]

  v6 = *(_QWORD *)(a3 + 24);
  v7 = a1;
  v10 = a4;
  v11 = 1;
  v12 = *(_WORD *)(v6 + 2);
  v25 = *(void (__fastcall **)(char *, char *, __int64))(v6 + 64);
  v27 = *(__int64 (__fastcall **)(__int64, void *))(v6 + 72);
  v28 = *(_QWORD *)(a3 + 16);
  v26 = *(_QWORD *)(a3 + 8);
  v13 = *(void **)(a1 + 8);
  v24 = v13;
  if ( a4 > 1 )
  {
    do
    {
      v14 = 0;
      v15 = &a2[v11 * *(_DWORD *)(*(_QWORD *)(a3 + 24) + 40LL)];
      if ( v12 )
      {
        do
        {
          v16 = v14 * **(unsigned __int16 **)(a3 + 24);
          v25(&a2[v16], &v15[v16], 0LL);
          ++v14;
        }
        while ( v14 < v12 );
        v10 = a4;
      }
      ++v11;
    }
    while ( v11 < v10 );
    v7 = a1;
    v13 = v24;
  }
  v18 = 0LL;
  v19 = 0;
  for ( *a6 = 0; v19 < v12; ++v19 )
  {
    v20 = **(unsigned __int16 **)(a3 + 24);
    memset(v13, 0, **(unsigned __int16 **)(a3 + 24));
    v21 = (unsigned int)v19 * v20;
    v30 = (unsigned int)v21;
    v25((char *)v24, &a2[v21], (unsigned int)v21 + v26);
    v32 = v27(v7 + 16, v24);
    if ( v32 > 0 )
    {
      v25((char *)(v28 + v30), (char *)v24, 0LL);
      v18 += v32;
      *(_WORD *)(*(_QWORD *)(v7 + 56) + 2LL * (unsigned __int16)(*(_WORD *)(v7 + 64))++) = v19;
      ++*a6;
    }
    v13 = v24;
  }
  v22 = *(_QWORD *)(a3 + 24);
  if ( v18 > *(_QWORD *)(v22 + 48) )
    *a5 = 1;
  return memmove(*(void **)(a3 + 8), a2, *(unsigned int *)(v22 + 40));
}
