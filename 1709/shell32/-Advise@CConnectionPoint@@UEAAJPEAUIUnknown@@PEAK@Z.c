/*
 * XREFs of ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180026390
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026820 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPoint::Advise(CConnectionPoint *this, struct IUnknown *a2, unsigned int *a3)
{
  _QWORD *v6; // r14
  int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  CShellFolderView *v13; // rcx
  __int64 (__fastcall *v14)(CShellFolderView *__hidden, const struct _GUID *, void **); // rax
  int v15; // eax
  void *v17; // rcx
  unsigned int v18; // eax
  char *v19; // rax
  char *v20; // rcx
  _QWORD **v21; // [rsp+70h] [rbp+18h] BYREF
  void *v22; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)((char *)this + 32);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, char *, _QWORD ***))a2->lpVtbl->QueryInterface)(
           a2,
           (char *)this + 32,
           &v21);
    if ( v7 < 0 )
    {
      v8 = *v6 - *(_QWORD *)&IID_IPropertyNotifySink.Data1;
      if ( *v6 == *(_QWORD *)&IID_IPropertyNotifySink.Data1 )
        v8 = v6[1] - *(_QWORD *)IID_IPropertyNotifySink.Data4;
      if ( v8 )
        v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD ***))a2->lpVtbl->QueryInterface)(
               a2,
               &IID_IDispatch,
               &v21);
      if ( v7 < 0 )
        return (unsigned int)-2147220990;
    }
    v9 = *((_DWORD *)this + 5);
    if ( *((_DWORD *)this + 4) >= v9 )
    {
      v17 = (void *)*((_QWORD *)this + 1);
      v18 = 16 * (v9 + 8);
      if ( v18 )
      {
        if ( v17 )
          v19 = (char *)LocalReAlloc(v17, v18, 0x42u);
        else
          v19 = (char *)LocalAlloc(0x40u, v18);
        if ( v19 )
        {
          v20 = &v19[16 * *((unsigned int *)this + 5)];
          *((_QWORD *)this + 1) = v19;
          memset_0(v20, 0, 0x80uLL);
          *((_DWORD *)this + 5) += 8;
          goto LABEL_9;
        }
      }
      else
      {
        LocalFree(v17);
      }
      v7 = -2147024882;
    }
LABEL_9:
    if ( v7 >= 0 )
    {
      v10 = 0;
      if ( *((_DWORD *)this + 5) )
      {
        v11 = *((_QWORD *)this + 1);
        while ( *(_QWORD *)(v11 + 16LL * v10) )
        {
          if ( ++v10 >= *((_DWORD *)this + 5) )
            goto LABEL_19;
        }
        *(_QWORD *)(v11 + 16LL * v10) = v21;
        v12 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * v10 + 8) = **v21;
        ++*((_DWORD *)this + 4);
        *a3 = v10 + 1;
        v13 = (CShellFolderView *)*((_QWORD *)this + 3);
        v14 = **(__int64 (__fastcall ***)(CShellFolderView *__hidden, const struct _GUID *, void **))v13;
        if ( v14 == CShellFolderView::QueryInterface )
          v15 = CShellFolderView::QueryInterface(v13, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v22);
        else
          v15 = v14(v13, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v22);
        if ( v15 >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v22 + 24LL))(
            v22,
            v6,
            *((unsigned int *)this + 4),
            *a3);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
LABEL_19:
    ((void (__fastcall *)(_QWORD **))(*v21)[2])(v21);
    return (unsigned int)v7;
  }
  return 2147500035LL;
}
