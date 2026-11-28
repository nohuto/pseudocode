/*
 * XREFs of ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180117EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801183E0 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CConnectionPoint::Advise(CConnectionPoint *this, struct IUnknown *a2, unsigned int *a3)
{
  _QWORD *v6; // r12
  int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(CShellFolderView *__hidden, const struct _GUID *, void **); // rdi
  int v13; // eax
  void *v15; // rcx
  unsigned int v16; // eax
  char *v17; // rax
  char *v18; // rcx
  _QWORD **v19; // [rsp+70h] [rbp+18h] BYREF
  void *v20; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)((char *)this + 32);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, char *, _QWORD ***))a2->lpVtbl->QueryInterface)(
           a2,
           (char *)this + 32,
           &v19);
    if ( v7 < 0 )
    {
      v8 = *v6 - *(_QWORD *)&IID_IPropertyNotifySink.Data1;
      if ( *v6 == *(_QWORD *)&IID_IPropertyNotifySink.Data1 )
        v8 = v6[1] - *(_QWORD *)IID_IPropertyNotifySink.Data4;
      if ( v8 )
        v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD ***))a2->lpVtbl->QueryInterface)(
               a2,
               &IID_IDispatch,
               &v19);
      if ( v7 < 0 )
        return (unsigned int)-2147220990;
    }
    v9 = *((_DWORD *)this + 5);
    if ( *((_DWORD *)this + 4) >= v9 )
    {
      v15 = (void *)*((_QWORD *)this + 1);
      v16 = 16 * (v9 + 8);
      if ( v16 )
      {
        if ( v15 )
          v17 = (char *)LocalReAlloc(v15, v16, 0x42u);
        else
          v17 = (char *)LocalAlloc(0x40u, v16);
        if ( v17 )
        {
          v18 = &v17[16 * *((unsigned int *)this + 5)];
          *((_QWORD *)this + 1) = v17;
          memset_0(v18, 0, 0x80uLL);
          *((_DWORD *)this + 5) += 8;
          goto LABEL_9;
        }
      }
      else
      {
        LocalFree(v15);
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
        *(_QWORD *)(v11 + 16LL * v10) = v19;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 1) + 16LL * v10) + 8LL))(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL * v10));
        *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * v10 + 8) = **v19;
        ++*((_DWORD *)this + 4);
        *a3 = v10 + 1;
        v12 = (__int64 (__fastcall *)(CShellFolderView *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 3);
        if ( v12 == CShellFolderView::QueryInterface )
          v13 = CShellFolderView::QueryInterface(
                  *((CShellFolderView **)this + 3),
                  &GUID_aaac9640_1252_11d0_89a9_00a0c9054129,
                  &v20);
        else
          v13 = v12(*((CShellFolderView **)this + 3), &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v20);
        if ( v13 >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
            v20,
            v6,
            *((unsigned int *)this + 4),
            *a3);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
    }
LABEL_19:
    ((void (__fastcall *)(_QWORD **))(*v19)[2])(v19);
    return (unsigned int)v7;
  }
  return 2147500035LL;
}
