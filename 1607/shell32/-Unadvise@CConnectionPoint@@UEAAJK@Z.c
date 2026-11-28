/*
 * XREFs of ?Unadvise@CConnectionPoint@@UEAAJK@Z @ 0x18011DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E000 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPoint::Unadvise(CConnectionPoint *this, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v4; // eax
  __int64 v5; // rdi
  CShellFolderView *v6; // rcx
  __int64 (__fastcall *v7)(CShellFolderView *__hidden, const struct _GUID *, void **); // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  void *v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( !a2 )
    return 0LL;
  v4 = a2 - 1;
  if ( a2 - 1 < *((_DWORD *)this + 5) )
  {
    v5 = 2LL * v4;
    if ( *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * v4) )
    {
      v6 = (CShellFolderView *)*((_QWORD *)this + 3);
      v7 = **(__int64 (__fastcall ***)(CShellFolderView *__hidden, const struct _GUID *, void **))v6;
      if ( v7 == CShellFolderView::QueryInterface )
        v8 = CShellFolderView::QueryInterface(v6, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v12);
      else
        v8 = v7(v6, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v12);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(void *, char *, _QWORD, __int64))(*(_QWORD *)v12 + 32LL))(
          v12,
          (char *)this + 32,
          (unsigned int)(*((_DWORD *)this + 4) - 1),
          v2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v9 = *((_QWORD *)this + 1);
      v10 = *(_QWORD *)(v9 + 8 * v5);
      *(_QWORD *)(v9 + 8 * v5) = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v5 + 8) = 0LL;
      --*((_DWORD *)this + 4);
      return 0LL;
    }
  }
  return 2147746304LL;
}
