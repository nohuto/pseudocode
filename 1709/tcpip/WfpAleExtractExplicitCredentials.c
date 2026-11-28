/*
 * XREFs of WfpAleExtractExplicitCredentials @ 0x1C00B7398
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0012698 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WfpAleExtractExplicitCredentials(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *v7; // rbx
  void *v8; // rsi
  void *v9; // r14
  size_t v10; // r13
  __int64 v11; // rdi
  unsigned __int64 v12; // r15
  SIZE_T v13; // rcx
  unsigned int v14; // ebx
  size_t v15; // r8
  void *v16; // rbx
  void *v18; // [rsp+20h] [rbp-20h] BYREF
  void *v19; // [rsp+28h] [rbp-18h] BYREF
  void *v20[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Size; // [rsp+88h] [rbp+48h]

  v7 = 0LL;
  Size = a4 + 2;
  v8 = 0LL;
  v9 = 0LL;
  v10 = a3;
  *a7 = 0LL;
  v11 = 0LL;
  v12 = a2;
  *a5 = 0LL;
  v13 = a3 + 2;
  v18 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  *a6 = 0LL;
  if ( a2 )
  {
    v11 = WfpPoolAllocNonPaged(a2 + 2, 0x69436C41u, &v18);
    if ( v11 )
    {
      v8 = v18;
      goto LABEL_14;
    }
    v8 = v18;
    memset(v18, 0, (unsigned int)(v12 + 2));
    memmove(v8, a1, (unsigned int)v12);
    v13 = (unsigned int)(v10 + 2);
    *a5 = v8;
  }
  if ( (_DWORD)v10 )
  {
    v14 = v13;
    v11 = WfpPoolAllocNonPaged(v13, 0x69436C41u, &v19);
    if ( v11 )
    {
      v7 = v19;
      goto LABEL_14;
    }
    v15 = v14;
    v7 = v19;
    memset(v19, 0, v15);
    memmove(v7, &a1[2 * (v12 >> 1)], v10);
    *a6 = v7;
  }
  if ( !a4 )
    return v11;
  v11 = WfpPoolAllocNonPaged(Size, 0x69436C41u, v20);
  if ( !v11 )
  {
    v16 = v20[0];
    memset(v20[0], 0, Size);
    memmove(v16, &a1[2 * ((unsigned __int64)(unsigned int)(v12 + v10) >> 1)], a4);
    *a7 = v16;
    return v11;
  }
  v9 = v20[0];
LABEL_14:
  if ( v8 )
  {
    WfpPoolFree(&v18);
    *a5 = 0LL;
  }
  if ( v7 )
  {
    WfpPoolFree(&v19);
    *a6 = 0LL;
  }
  if ( v9 )
  {
    WfpPoolFree(v20);
    *a7 = 0LL;
  }
  WfpReportError(v11, (int)"WfpAleExtractExplicitCredentials");
  return v11;
}
