/*
 * XREFs of ?TestViewLocationChange@CDisplayData@@QEAAJHPEBUtagRECT@@PEAPEAU2@1PEAH@Z @ 0x1800DC410
 * Callers:
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800DBA60 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18005C618 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800D8524 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CDisplayData::TestViewLocationChange(
        CDisplayData *this,
        unsigned int a2,
        const struct tagRECT *a3,
        struct tagRECT **a4,
        struct tagRECT **a5,
        int *a6)
{
  const struct tagRECT *v6; // r12
  unsigned int v7; // r13d
  struct tagRECT *v8; // rdi
  int v9; // eax
  unsigned __int64 v10; // r15
  unsigned int v11; // ebp
  struct tagRECT *v12; // r14
  __int64 v13; // rsi
  void *v14; // rcx
  signed int Error; // ebx
  signed int v16; // eax
  void *v17; // rcx
  signed int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // r13
  struct tagRECT *v21; // r15
  struct tagRECT *v22; // r12
  void *v24; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+48h] [rbp-50h]

  v6 = a3;
  *a4 = 0LL;
  v7 = a2;
  v8 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  v9 = (*(__int64 (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 72LL))(this);
  v24 = 0LL;
  v10 = v9;
  v26 = v9;
  v11 = 0;
  v12 = 0LL;
  v13 = v9;
  Error = ULongLongMult(v9, 0x10uLL, &v25);
  if ( Error >= 0 )
  {
    v16 = CTLocalAllocPolicy::Alloc(v14, 64, v25, &v24);
    v12 = (struct tagRECT *)v24;
    Error = v16;
  }
  if ( Error < 0 )
    goto LABEL_27;
  v24 = 0LL;
  Error = ULongLongMult(v10, 0x10uLL, &v25);
  if ( Error >= 0 )
  {
    v18 = CTLocalAllocPolicy::Alloc(v17, 64, v25, &v24);
    v8 = (struct tagRECT *)v24;
    Error = v18;
  }
  if ( Error < 0 )
    goto LABEL_27;
  v19 = 0;
  if ( (int)v10 > 0 )
  {
    v20 = v13;
    v21 = v12;
    do
    {
      v22 = &v12[v19];
      if ( (*(int (__fastcall **)(CDisplayData *, _QWORD, struct tagRECT *, _QWORD))(*(_QWORD *)this + 160LL))(
             this,
             v19,
             v22,
             0LL) < 0 )
      {
        *(_QWORD *)&v22->left = 0LL;
        *(_QWORD *)&v22->right = 0LL;
      }
      else if ( (*(unsigned int (__fastcall **)(CDisplayData *, _QWORD))(*(_QWORD *)this + 208LL))(this, v19) == 1
             && !v21->left
             && !v21->top )
      {
        v11 = v19;
      }
      ++v19;
      ++v21;
      --v20;
    }
    while ( v20 );
    v13 = v26;
    v6 = a3;
    LODWORD(v10) = v26;
    v7 = a2;
  }
  memcpy_0(v8, v12, 16 * v13);
  if ( !v6->left && !v6->top )
    v11 = v7;
  CopyRect(&v8[v7], v6);
  if ( (unsigned int)(v10 - 1) > 0xF )
  {
    Error = -2147024809;
LABEL_25:
    if ( Error >= 0 )
      goto LABEL_26;
LABEL_27:
    LocalFree(v12);
    LocalFree(v8);
    return (unsigned int)Error;
  }
  if ( !(unsigned int)AlignRects(v8, (unsigned int)v10, v11, 1LL) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_25;
  }
  Error = 0;
LABEL_26:
  *a4 = v12;
  *a5 = v8;
  *a6 = v10;
  return (unsigned int)Error;
}
