/*
 * XREFs of ?Unadvise@CConnectionPoint@@UEAAJK@Z @ 0x180117D80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801183E0 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CConnectionPoint::Unadvise(CConnectionPoint *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // r12
  CShellFolderView *v5; // rdi
  __int64 (__fastcall *v6)(CShellFolderView *__hidden, const struct _GUID *, void **); // rsi
  int v7; // eax
  void *v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  if ( !a2 )
    return 0LL;
  if ( a2 - 1 < *((_DWORD *)this + 5) )
  {
    v4 = 16LL * (a2 - 1);
    if ( *(_QWORD *)(v4 + *((_QWORD *)this + 1)) )
    {
      v5 = (CShellFolderView *)*((_QWORD *)this + 3);
      v6 = **(__int64 (__fastcall ***)(CShellFolderView *__hidden, const struct _GUID *, void **))v5;
      if ( v6 == CShellFolderView::QueryInterface )
        v7 = CShellFolderView::QueryInterface(v5, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v9);
      else
        v7 = v6(*((CShellFolderView **)this + 3), &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v9);
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(void *, char *, _QWORD, __int64))(*(_QWORD *)v9 + 32LL))(
          v9,
          (char *)this + 32,
          (unsigned int)(*((_DWORD *)this + 4) - 1),
          v2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      SafeRelease<IUnknown>((CRecycleBinManager **)(v4 + *((_QWORD *)this + 1)));
      *(_QWORD *)(v4 + *((_QWORD *)this + 1) + 8) = 0LL;
      --*((_DWORD *)this + 4);
      return 0LL;
    }
  }
  return 2147746304LL;
}
