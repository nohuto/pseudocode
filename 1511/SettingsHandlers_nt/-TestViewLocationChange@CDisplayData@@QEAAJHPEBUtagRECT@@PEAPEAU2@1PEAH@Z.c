/*
 * XREFs of ?TestViewLocationChange@CDisplayData@@QEAAJHPEBUtagRECT@@PEAPEAU2@1PEAH@Z @ 0x1800D7080
 * Callers:
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800D6730 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180027240 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800D31C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CDisplayData::TestViewLocationChange(
        CDisplayData *this,
        unsigned int a2,
        const struct tagRECT *a3,
        struct tagRECT **a4,
        struct tagRECT **a5,
        int *a6)
{
  unsigned int v6; // r15d
  const struct tagRECT *v7; // r12
  struct tagRECT *v8; // rdi
  int v9; // eax
  unsigned __int64 v10; // r13
  unsigned int v11; // ebp
  struct tagRECT *v12; // r14
  __int64 v13; // rsi
  void *v14; // rcx
  signed int Error; // ebx
  signed int v16; // eax
  void *v17; // rcx
  signed int v18; // eax
  struct tagRECT *v19; // r12
  struct tagRECT *v20; // r13
  void *v22; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-60h] BYREF
  __int64 v25; // [rsp+40h] [rbp-58h]

  v6 = 0;
  *a4 = 0LL;
  v7 = a3;
  v8 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  v9 = (*(__int64 (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 72LL))(this);
  v10 = v9;
  v22 = 0LL;
  v25 = v9;
  v11 = 0;
  v12 = 0LL;
  v13 = v9;
  Error = ULongLongMult(v9, 0x10uLL, &v23);
  if ( Error >= 0 )
  {
    v16 = CTLocalAllocPolicy::Alloc(v14, 64, v23, &v22);
    v12 = (struct tagRECT *)v22;
    Error = v16;
  }
  if ( Error < 0 )
    goto LABEL_27;
  v23 = 0LL;
  v22 = 0LL;
  Error = ULongLongMult(v10, 0x10uLL, &v24);
  if ( Error >= 0 )
  {
    v18 = CTLocalAllocPolicy::Alloc(v17, 64, v24, &v22);
    v8 = (struct tagRECT *)v22;
    Error = v18;
    v23 = (unsigned __int64)v22;
  }
  if ( Error < 0 )
    goto LABEL_27;
  if ( (int)v10 > 0 )
  {
    v19 = v12;
    do
    {
      v20 = &v12[v6];
      if ( (*(int (__fastcall **)(CDisplayData *, _QWORD, struct tagRECT *, _QWORD))(*(_QWORD *)this + 160LL))(
             this,
             v6,
             v20,
             0LL) < 0 )
      {
        *(_QWORD *)&v20->left = 0LL;
        *(_QWORD *)&v20->right = 0LL;
      }
      else if ( (*(unsigned int (__fastcall **)(CDisplayData *, _QWORD))(*(_QWORD *)this + 208LL))(this, v6) == 1
             && !v19->left
             && !v19->top )
      {
        v11 = v6;
      }
      ++v6;
      ++v19;
      --v13;
    }
    while ( v13 );
    v13 = v25;
    v8 = (struct tagRECT *)v23;
    LODWORD(v10) = v25;
    v7 = a3;
  }
  memcpy_0(v8, v12, 16 * v13);
  if ( !v7->left && !v7->top )
    v11 = a2;
  CopyRect(&v8[a2], v7);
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
