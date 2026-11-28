/*
 * XREFs of sub_1800E7190 @ 0x1800E7190
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_1800E446C @ 0x1800E446C (sub_1800E446C.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800E7190(
        IShellFolder *psfParent,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IID *riid,
        int a6,
        void **ppv)
{
  __int64 v11; // rax
  __int64 v12; // rbx
  DWORD CurrentThreadId; // esi
  unsigned __int64 v14; // rdi
  _QWORD *i; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  signed __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // [rsp+38h] [rbp-81h] BYREF
  const char *v27; // [rsp+40h] [rbp-79h]
  __int64 v28; // [rsp+48h] [rbp-71h]
  char v29; // [rsp+50h] [rbp-69h]
  _QWORD v30[2]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v31; // [rsp+68h] [rbp-51h]
  DWORD v32; // [rsp+70h] [rbp-49h]
  int *v33; // [rsp+78h] [rbp-41h]
  DEFCONTEXTMENU pdcm; // [rsp+88h] [rbp-31h] BYREF
  void *retaddr; // [rsp+100h] [rbp+47h]

  v11 = sub_1800E8500();
  v12 = qword_18075F670;
  v30[1] = v11;
  v29 = 0;
  v33 = &v26;
  v26 = 0;
  v27 = "AppsFolder_GetUIObjectOf";
  v28 = 0LL;
  v30[0] = 0LL;
  v31 = 0LL;
  v32 = 0;
  if ( !qword_18075F670 )
    goto LABEL_34;
  CurrentThreadId = GetCurrentThreadId();
  v14 = CurrentThreadId % 0x14uLL;
  for ( i = *(_QWORD **)(v12 + 8 * v14); i; i = (_QWORD *)i[2] )
  {
    if ( *((_DWORD *)i + 2) == CurrentThreadId )
      goto LABEL_5;
  }
  i = malloc(0x18uLL);
  if ( i )
  {
    *i = 0LL;
    i[2] = 0LL;
    *((_DWORD *)i + 2) = CurrentThreadId;
    _m_prefetchw((const void *)(v12 + 8 * v14));
    do
    {
      v24 = *(_QWORD *)(v12 + 8 * v14);
      i[2] = v24;
    }
    while ( v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 8 * v14), (signed __int64)i, v24) );
  }
  else
  {
LABEL_34:
    i = 0LL;
  }
LABEL_5:
  v30[0] = i;
  if ( i )
  {
    v31 = *i;
    *i = v30;
    v32 = GetCurrentThreadId();
  }
  v16 = -2147467262;
  *ppv = 0LL;
  v17 = *(_QWORD *)&riid->Data1 - 270LL;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v17 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v17 )
  {
    v20 = SHCreateDataObject((LPCITEMIDLIST)psfParent[8].lpVtbl, a3, a4, 0LL, riid, ppv);
    v16 = v20;
    if ( v20 >= 0 )
      goto LABEL_17;
    v25 = 439LL;
    goto LABEL_38;
  }
  v18 = *(_QWORD *)&riid->Data1 - 136420LL;
  if ( *(_QWORD *)&riid->Data1 == 136420LL )
    v18 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v18 )
  {
    pdcm.hwnd = a2;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = psfParent;
    pdcm.cidl = a3;
    pdcm.apidl = a4;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    v20 = SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    v16 = v20;
    if ( v20 >= 0 )
      goto LABEL_17;
    v25 = 444LL;
    goto LABEL_38;
  }
  v19 = *(_QWORD *)&riid->Data1 - 0x11D23C3FC46CA590LL;
  if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
    v19 = *(_QWORD *)riid->Data4 - 0x57CA05F80000E6BELL;
  if ( !v19 )
  {
    v20 = sub_1800E446C(0LL, (__int64)*a4, riid, ppv);
    v16 = v20;
    if ( v20 >= 0 )
      goto LABEL_17;
    v25 = 448LL;
LABEL_38:
    sub_180145174(retaddr, v25, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v20);
    goto LABEL_17;
  }
  v22 = *(_QWORD *)&riid->Data1 - 136442LL;
  if ( *(_QWORD *)&riid->Data1 == 136442LL )
    v22 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v22 )
    goto LABEL_41;
  v23 = *(_QWORD *)&riid->Data1 - 0x11D10920BB2E617CLL;
  if ( *(_QWORD *)&riid->Data1 == 0x11D10920BB2E617CLL )
    v23 = *(_QWORD *)riid->Data4 + 0x3E293DB03FFFF466LL;
  if ( !v23 )
  {
LABEL_41:
    v20 = sub_18004C938(psfParent, *a4, 0LL, (__int64)riid, (__int64)ppv);
    v16 = v20;
    if ( v20 < 0 )
    {
      v25 = 452LL;
      goto LABEL_38;
    }
  }
LABEL_17:
  sub_1800E85E0(&v26);
  return v16;
}
