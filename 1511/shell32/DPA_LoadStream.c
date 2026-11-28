/*
 * XREFs of DPA_LoadStream @ 0x180563DD0
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051BAA4 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     DPA_Grow @ 0x1800C9854 (DPA_Grow.c)
 *     DPA_CreateEx @ 0x1800D58F0 (DPA_CreateEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall DPA_LoadStream(HDPA *phdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v8; // edi
  int v9; // edx
  struct _DPA *v10; // rax
  struct _DPA *v11; // rbx
  _QWORD *v12; // r14
  int v13; // ecx
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-48h]
  _DWORD v17[2]; // [rsp+28h] [rbp-40h] BYREF
  int cpGrow; // [rsp+30h] [rbp-38h]
  int v19; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-28h]
  _DWORD v21[2]; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-18h] BYREF

  v8 = -2147024809;
  if ( !phdpa )
    return v8;
  if ( !pstream )
    return v8;
  if ( !pfn )
    return v8;
  *phdpa = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, _DWORD *, _QWORD))pstream->lpVtbl->Seek)(
         pstream,
         0LL,
         1LL,
         v21,
         0LL);
  if ( v8 < 0 )
    return v8;
  v8 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, unsigned int *))pstream->lpVtbl->Read)(
         pstream,
         v17,
         12LL,
         &v22);
  if ( v8 < 0 )
    return v8;
  v9 = v17[0];
  if ( v22 < 0xC || v17[0] < 0xCu || v17[1] != 1 || cpGrow < 0 )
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
    LODWORD(v16) = v21[0];
    goto LABEL_22;
  }
  LODWORD(v16) = v9 + v21[0];
LABEL_22:
  HIDWORD(v16) = v21[1];
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(pstream, v16, 0LL, 0LL);
  return v8;
}
