/*
 * XREFs of DPA_LoadStream @ 0x180530090
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18050CD30 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x18008BEB0 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DPA_Grow @ 0x18052FFF0 (DPA_Grow.c)
 */

HRESULT __stdcall DPA_LoadStream(HDPA *phdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v8; // ebx
  int v9; // edx
  struct _DPA *v10; // rax
  struct _DPA *v11; // rdi
  _QWORD *v12; // r14
  int v13; // ecx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-48h]
  _DWORD v17[2]; // [rsp+38h] [rbp-40h] BYREF
  int cpGrow; // [rsp+40h] [rbp-38h]
  int v19; // [rsp+48h] [rbp-30h] BYREF
  __int64 v20; // [rsp+50h] [rbp-28h]
  unsigned int v21; // [rsp+58h] [rbp-20h] BYREF
  _DWORD v22[2]; // [rsp+60h] [rbp-18h] BYREF

  v8 = -2147024809;
  if ( !phdpa )
    return v8;
  if ( !pstream )
    return v8;
  if ( !pfn )
    return v8;
  *phdpa = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, _DWORD *))pstream->lpVtbl->Seek)(
         pstream,
         0LL,
         1LL,
         v22);
  if ( v8 < 0 )
    return v8;
  v8 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, unsigned int *))pstream->lpVtbl->Read)(
         pstream,
         v17,
         12LL,
         &v21);
  if ( v8 < 0 )
    return v8;
  v9 = v17[0];
  if ( v21 < 0xC || v17[0] < 0xCu || v17[1] != 1 || cpGrow < 0 )
  {
    v8 = -2147467259;
    goto LABEL_25;
  }
  v10 = DPA_CreateEx(cpGrow, 0LL);
  v11 = v10;
  if ( !v10 || !DPA_Grow(v10, cpGrow) )
  {
    v8 = -2147024882;
    goto LABEL_21;
  }
  v12 = (_QWORD *)*((_QWORD *)v11 + 1);
  v13 = 0;
  v19 = 0;
  if ( cpGrow <= 0 )
    goto LABEL_19;
  while ( 1 )
  {
    v20 = 0LL;
    v14 = ((__int64 (__fastcall *)(int *, struct IStream *, void *))pfn)(&v19, pstream, pvInstData);
    v8 = v14;
    if ( v14 )
      break;
    *v12 = v20;
    v13 = ++v19;
    ++v12;
LABEL_16:
    if ( v13 >= cpGrow )
      goto LABEL_19;
  }
  v13 = v19;
  if ( v14 >= 0 )
    goto LABEL_16;
  v8 = 1;
LABEL_19:
  *(_DWORD *)v11 = v13;
  v9 = v17[0];
  *phdpa = v11;
LABEL_25:
  if ( !v8 )
    return v8;
  if ( v8 != 1 )
  {
LABEL_21:
    LODWORD(v16) = v22[0];
    goto LABEL_22;
  }
  LODWORD(v16) = v9 + v22[0];
LABEL_22:
  HIDWORD(v16) = v22[1];
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(pstream, v16, 0LL, 0LL);
  return v8;
}
